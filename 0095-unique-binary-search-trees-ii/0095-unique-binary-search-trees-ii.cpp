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
    vector<TreeNode*> generateTrees(int n) {
        if (n == 0) return {};
        return solve(1,n);
    }

    vector<TreeNode*> solve(int start, int end) {
        if (start > end) return {nullptr};
        vector<TreeNode*> result;
        for (int i = start;  i <= end; i++) {
            vector<TreeNode*> left_t = solve(start, i - 1);
            vector<TreeNode*> right_t = solve(i + 1, end);

            for (TreeNode* left : left_t) {
                for (TreeNode* right : right_t) {
                    TreeNode* node = new TreeNode(i);
                    node->left = left;
                    node->right = right;
                    result.push_back(node);
                }
            }
            
        }
        return result;
    }
};