class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {

        // adj list that shows.. after you take this course. what are the courses tyhat you can now take
        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses);
        for (vector<int>& pre : prerequisites) {
            int first = pre[1];
            int second = pre[0];
            adj[first].push_back(second);
            indegree[second]++;
        }

        queue<int> q;
        for (int i = 0; i < numCourses; i++) {
            if (indegree[i] == 0)q.push(i);
        }

        int count = 0;
        while(!q.empty()) {
            int i = q.front(); q.pop();
            count++;
            for (int n : adj[i]) {
                indegree[n]--;
                if (indegree[n] == 0) q.push(n);
            }

        }
        return count == numCourses;

       
    }

    void dfs(int i, int numCourses, vector<vector<int>>& adj, stack<int>& st, vector<int>& visited) {
        visited[i] = 1;
        vector<int>& pre = adj[i];
        for (int n : pre) {
            if (!visited[n]) {
                dfs(n, numCourses, adj, st, visited);
            }
        }
        st.push(i);
    }

};