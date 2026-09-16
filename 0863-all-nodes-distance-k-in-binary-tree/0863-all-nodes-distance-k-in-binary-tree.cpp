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
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {

        unordered_map<TreeNode*, TreeNode*> par;
        function<void(TreeNode* node, TreeNode* parent)> build = [&](TreeNode* node, TreeNode* parent) {
            if (!node) return;
            par[node] = parent;
            build(node->left, node);
            build(node->right, node);
        };
        build(root, nullptr);


        int level = 0;
        unordered_set<TreeNode*> visited;
        queue<TreeNode*> q;
        visited.insert(target);
        q.push(target);

        while (!q.empty()) {
            if (level == k) break;
            int n = q.size();
            while (n--) {
                TreeNode* n = q.front(); q.pop();
                for (TreeNode* nei : {n->left, n->right, par[n]}) {
                    if (nei && !visited.count(nei)) {
                        q.push(nei);
                        visited.insert(nei);
                    }
                }
            }
            level++;
        }

        vector<int> result;
        while (!q.empty()) {
            result.push_back(q.front()->val);
            q.pop();
        }
        return result;
    }
};