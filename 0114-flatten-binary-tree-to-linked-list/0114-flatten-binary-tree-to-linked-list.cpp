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
    void flatten(TreeNode* root) {
        if (!root) return;
        vector<TreeNode*> pre_order;
        stack<TreeNode*> st;
        st.push(root);
        while (!st.empty()) {
            TreeNode* t = st.top(); st.pop();
            pre_order.push_back(t);
            if (t->right) st.push(t->right);
            if (t->left) st.push(t->left);
        }

        for (int i = 0; i + 1 < pre_order.size(); i++) {
            pre_order[i]->left = nullptr;
            pre_order[i]->right = pre_order[i + 1];
        }

        pre_order.back()->left = nullptr;
        pre_order.back()->right = nullptr;



       

       


        
    }
};