/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
    void markParent(TreeNode* root, unordered_map<TreeNode*,TreeNode*>& parent){
        if(!root) return;

        if(root->left) parent[root->left] = root;
        if(root->right) parent[root->right] = root;
        markParent(root->left,parent);
        markParent(root->right,parent);
    }


public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode*,TreeNode*> parent;
        markParent(root,parent);

        queue<TreeNode*> q;
        unordered_set<TreeNode*> visited;

        q.push(target);
        visited.insert(target);
        int dist = 0;
        while(!q.empty()){
            int n = q.size();

            if(dist == k) break;

            for(int i = 0 ; i < n ; i++){
                TreeNode* curr = q.front();
                q.pop();

                if(curr->left && !visited.count(curr->left)){ 
                    q.push(curr->left);
                    visited.insert(curr->left);
                }
                if(curr->right && !visited.count(curr->right)){ 
                    q.push(curr->right);
                    visited.insert(curr->right);
                }
                if(parent.find(curr) != parent.end() && !visited.count(parent[curr])){
                    q.push(parent[curr]);
                    visited.insert(parent[curr]);
                }
            }

            dist++;
        }

        vector<int> ans;
        while(!q.empty()){
            ans.push_back(q.front()->val);
            q.pop();
        }

        return ans;
    }
};