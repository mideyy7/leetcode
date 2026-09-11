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
    int result = 0;
public:
    int averageOfSubtree(TreeNode* root) {
        solve(root);
        return result;
    }

    pair<int,int> solve(TreeNode* node) {
        if (!node) return {0,0};
        pair<int,int> left = solve(node->left);
        pair<int,int> right = solve(node->right);
        int total = left.first + right.first + node->val;
        int count = left.second + right.second + 1;
        if (total / count == node->val) result++;
        return {total, count};
    }
};