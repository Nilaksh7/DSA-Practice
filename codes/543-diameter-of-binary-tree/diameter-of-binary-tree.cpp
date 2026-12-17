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
class Solution {
    int findHeight(TreeNode* root, int& maxDia){//returns the height from root till Leaf Node
        if(root == nullptr) return 0;

        int lh = findHeight(root->left,maxDia);
        int rh = findHeight(root->right,maxDia);
        maxDia = max(maxDia, lh + rh);//calculates the maxDia

        return 1 + max(lh,rh);//returns the ht
    }   
public:
    int diameterOfBinaryTree(TreeNode* root) {
        if(root == nullptr) return 0;
        int maxDia = 0;
        findHeight(root,maxDia);

        return maxDia;
    }
};