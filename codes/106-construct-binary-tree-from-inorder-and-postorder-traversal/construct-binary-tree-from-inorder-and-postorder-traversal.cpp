/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {// L Root R        L R Root
    TreeNode* helper(int in_i, int in_j, int post_i, int post_j, vector<int>& inorder, vector<int>& postorder, unordered_map<int,int>& mpp){
        if(in_i > in_j || post_i > post_j) return nullptr;

        int val = postorder[post_j];
        int i = mpp[val];
        int numLeft = i - in_i;

        TreeNode* root = new TreeNode(val);
        root->left = helper(in_i, i-1, post_i, post_i+numLeft-1, inorder,postorder,mpp);
        root->right = helper(i+1, in_j, post_i+numLeft,post_j-1,inorder,postorder,mpp);

        return root;
    }

public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int n = inorder.size();
        unordered_map<int,int> mpp;
        for(int i = 0 ; i < n ; i++){
            mpp[inorder[i]] = i;
        }

        return helper(0,n-1,0,n-1,inorder,postorder,mpp);
    }
};