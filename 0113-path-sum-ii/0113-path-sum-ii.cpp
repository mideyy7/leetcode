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
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        if (!root) return {};
        vector<int> current;
        vector<vector<int>> result;
        solve(root, targetSum, 0, current, result);
        return result;

        /*
        if not root:
            return
        left = solve()
        right = solve()
        if !left and !right and sum == targetsum:
            result.push_back(current)
        return root


        */
        
    }

    TreeNode* solve(TreeNode* root, int targetSum, int total,vector<int>& current, vector<vector<int>>& result) {
        if (!root) return nullptr;
        current.push_back(root->val);
        total+=root->val;
        TreeNode* left = solve(root->left, targetSum, total, current, result);
        TreeNode* right = solve(root->right, targetSum, total, current, result);
        if (!left && !right && total == targetSum) {
            result.push_back(current);
        }
        current.pop_back();
        total-=root->val;
        return root;
    }
};