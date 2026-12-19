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
class Solution {//Root L R        L Root R     
    TreeNode* helper(int pre_i, int pre_j, int in_i, int in_j, vector<int>& preorder, vector<int>& inorder, unordered_map<int,int>& mpp){
        if(pre_i < 0 || pre_i >= preorder.size() || pre_j < 0 || pre_j >= preorder.size() || in_i < 0 || in_i >= inorder.size() || in_j < 0 || in_j >= inorder.size()) return nullptr;

        if (pre_i > pre_j || in_i > in_j) return nullptr;

        int val = preorder[pre_i];
        
        int i = mpp[val];

        int numLeft = i - in_i;

        TreeNode* root = new TreeNode(val);
        root->left = helper(pre_i+1, pre_i+numLeft, in_i, in_i+numLeft-1, preorder, inorder,mpp);
        root->right = helper(pre_i+numLeft+1, pre_j, in_i+numLeft+1, in_j, preorder, inorder,mpp);

        return root;
    }

public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        TreeNode* root = nullptr;
        int n = preorder.size();
        unordered_map<int,int> mpp;

        for(int i = 0 ; i < n ; i++){
            mpp[inorder[i]] = i;
        }

        return helper(0,n-1,0,n-1,preorder,inorder,mpp);
    }
};