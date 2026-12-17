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
    int helper(TreeNode* root, int& maxSum){
        if(!root) return 0;

        int ls = max(0,helper(root->left,maxSum));
        int rs = max(0,helper(root->right,maxSum));

        maxSum = max(maxSum, root->val + ls + rs);

        return max(0,(root->val + max(ls,rs)));
    }
public:
    int maxPathSum(TreeNode* root) {
        if(!root) return 0;
        int maxSum = INT_MIN;
        helper(root, maxSum);

        return maxSum;
    }
};