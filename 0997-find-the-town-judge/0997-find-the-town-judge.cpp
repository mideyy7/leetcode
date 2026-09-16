class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        if (trust.empty() && n == 1) return n;
        vector<int> indegrees(1001, 0);
        vector<int> outdegrees(1001, 0);
        unordered_set<int> st;
        for (vector<int>& t : trust) {
            indegrees[t[1]]++;
            outdegrees[t[0]]++;
            st.insert(t[0]);
            st.insert(t[1]);
        }
        for (int i = 1; i <= 1000; i++) {
            if (indegrees[i] == st.size() - 1 && outdegrees[i] == 0) return i;
        }
        return -1;
    }
};