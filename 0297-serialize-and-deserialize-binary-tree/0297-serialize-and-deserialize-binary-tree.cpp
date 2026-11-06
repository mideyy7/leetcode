/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        if (!root) return "";
        string s;
        queue<TreeNode*> q;
        q.push(root);
        s += to_string(root->val) + ",";
        while(!q.empty()) {
            TreeNode* c = q.front(); q.pop();
            if (c->left) {
                q.push(c->left);
                s += to_string(c->left->val) + ",";

            } else {
                s += "*,";
            }
            if (c->right) {
                q.push(c->right);
                s += to_string(c->right->val) + ",";

            } else {
                s += "*,";
            }
        }
        return s;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if (data.size() == 0) return nullptr;
        stringstream s(data);
        string c;
        getline (s, c, ',');
        TreeNode* root = new TreeNode(stoi(c));
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()) {
            TreeNode* a = q.front(); q.pop();
            getline (s, c, ',');
            if (c == "*") {
                a->left = nullptr;
            } else {
                a->left = new TreeNode(stoi(c));
                q.push(a->left);
            }
            getline (s, c, ',');
            if (c == "*") {
                a->right = nullptr;
            } else {
                a->right = new TreeNode(stoi(c));
                q.push(a->right);
            }    
        }
        return root;
        
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));