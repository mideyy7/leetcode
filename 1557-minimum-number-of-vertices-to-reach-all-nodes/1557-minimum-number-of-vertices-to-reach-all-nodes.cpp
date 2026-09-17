class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
        vector<int> indegrees(n, 0);
        for (auto& e : edges) {
            indegrees[e[1]]++;
        }
        vector<int> result;
        for (int i = 0; i < n; i++) {
            if (!indegrees[i]) result.push_back(i);
        }
        return result; 
    }
};