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
public:
    int widthOfBinaryTree(TreeNode* root) {
        queue<pair<TreeNode*,long long>> q;//{node,idx}
        q.push({root,0});
        long long idx = 0;
        long long maxWidth = 0;

        while(!q.empty()){
            int n = q.size();
            long long lastIdx, firstIdx;
            long long minIdx = q.front().second;

            for(int i = 0 ; i < n ; i++){
                auto p = q.front();
                q.pop();
                TreeNode* curr = p.first;
                long long idx = p.second - minIdx;
                if(i == 0) firstIdx = idx;
                if(i == n-1) lastIdx = idx;

                if(curr->left) q.push({curr->left,2*idx+1});
                if(curr->right) q.push({curr->right,2*idx+2});
            }

            maxWidth = max(maxWidth,lastIdx - firstIdx + 1);
        }

        return maxWidth;
    }
};