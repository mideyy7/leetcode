class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int n = numCourses;
        vector<vector<int>> adj(n);
        vector<int> indegree(n);
        for (vector<int>& pre : prerequisites) {
            int first = pre[1];
            int second = pre[0];
            adj[first].push_back(second);
            indegree[second]++;
        }

        queue<int> q;
        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0) q.push(i);
        }


        vector<int> result;
        while (!q.empty()) {
            int a = q.front(); q.pop();
            result.push_back(a);
            for (int j : adj[a]) {
                indegree[j]--;
                if (indegree[j] == 0) q.push(j);
            }
        }

        if (result.size() != n) return {};
        return result;

    
        
    }
};