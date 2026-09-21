class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> result;
        stack<int> st;
        queue<int> q;
        for (int n : nums) {
            if (n < 0) {
                st.push(n * n);
            } else {
                q.push(n * n);
            }
        }

        while (!q.empty() && !st.empty()) {
            while(!st.empty() && st.top() <= q.front()) {
                result.push_back(st.top());
                st.pop();
            }
            while (!q.empty() && !st.empty() && q.front() < st.top()) {
                result.push_back(q.front());
                q.pop();
            }
        }
         while (!q.empty()) {
                result.push_back(q.front());
                q.pop();
        }
        while(!st.empty()) {
                result.push_back(st.top());
                st.pop();
        }
        return result;
    }
};