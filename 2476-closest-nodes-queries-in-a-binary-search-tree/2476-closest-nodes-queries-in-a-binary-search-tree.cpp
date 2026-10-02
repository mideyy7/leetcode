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
    vector<vector<int>> closestNodes(TreeNode* root, vector<int>& queries) {
        vector<int> nums;
        inorder(root, nums);
        vector<vector<int>> result;
        for (int q : queries) {
            result.push_back({upper_bound(nums, q), lower_bound(nums, q)});
        }
        return result;
    }
        /*

        define 2 functions
        for each of the quriews buidl the result by calling tghe 2 functions

        find_min:
            ans = -1;
            if (root->val <= target):
                ans = root->val
                go right
            else:
                go left

        find_max
            ans = -1;
            if (root->val >= target)
                ans = root->val
                go left
            else:
                go right
                
        */
        int upper_bound(vector<int>& nums, int target) {
            int l = 0;
            int r = nums.size();
            while (l < r) {
                int m = l + (r - l) / 2;
                if (nums[m] > target) {
                    r = m;
                } else {
                    l = m + 1;
                }
            }
            return (l == 0 ? -1 : nums[l - 1]);
        }

        int lower_bound(vector<int>& nums, int target) {
            int l = 0;
            int r = nums.size();
            while (l < r) {
                int m = l + (r - l) / 2;
                if (nums[m] >= target) {
                    r = m;
                } else {
                    l = m + 1;
                }
            }
            return (l == nums.size() ? -1 : nums[l]);

        }

        void inorder(TreeNode* node, vector<int>& result) {
            if (!node) return;
            inorder(node->left, result);
            result.push_back(node->val);
            inorder(node->right, result);
        }
};