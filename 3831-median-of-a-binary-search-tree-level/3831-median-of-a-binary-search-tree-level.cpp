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
    int levelMedian(TreeNode* root, int level) {
        /*

        do a bfs and get values for each level
        i assume they will be sorted already
        so i will check if size is odd or even

        */
        if (level == 0 && root) return root->val;
        queue<TreeNode*> q;
        if (root) q.push(root);
        while (!q.empty() && level) {
            int n = q.size();
            while (n--){
                TreeNode* node = q.front(); q.pop();
                if (node->left) q.push(node->left);
                if (node->right) q.push(node->right);
            }
            level--;
        }
        if (q.empty() || level) return -1;
        int sz = q.size();
        int index = sz / 2;
        while (index--) q.pop();
        TreeNode* a = q.front();
        return a->val;

    }
};