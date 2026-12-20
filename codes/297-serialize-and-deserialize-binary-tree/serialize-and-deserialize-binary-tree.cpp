
class Codec {
public:
    string serialize(TreeNode* root) {
        if (!root) return "";

        string ans = "";
        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            TreeNode* node = q.front();
            q.pop();

            if (!node) {
                ans += "N,";
                continue;
            }

            ans += to_string(node->val) + ",";

            q.push(node->left);
            q.push(node->right);
        }

        return ans;
    }

    TreeNode* deserialize(string data) {
        if (data.empty()) return nullptr;

        vector<string> nodes;
        string temp = "";

        for (char c : data) {
            if (c == ',') {
                nodes.push_back(temp);
                temp = "";
            }
            else {
                temp += c;
            }
        }

        TreeNode* root = new TreeNode(stoi(nodes[0]));

        queue<TreeNode*> q;
        q.push(root);

        int i = 1;

        while (!q.empty()) {
            TreeNode* node = q.front();
            q.pop();

            if (nodes[i] != "N") {
                node->left = new TreeNode(stoi(nodes[i]));
                q.push(node->left);
            }
            i++;

            if (nodes[i] != "N") {
                node->right = new TreeNode(stoi(nodes[i]));
                q.push(node->right);
            }
            i++;
        }

        return root;
    }
};
