class Solution {
public:
    int edgeScore(vector<int>& edges) {
        /*

        make a indegrees array of size n
        edges index, node
        indegrees[node] += index

        max = 0
        mx_i = -1

        loop fro nack to frontr
        */

        int n = edges.size();
        vector<long long> indegrees(n, 0);
        for (int i = 0; i < n; i++) {
            indegrees[edges[i]] += i;
        }

        long long maxx = 0;
        int max_i = -1;

        for (int i = n - 1; i >= 0; i--) {
            if (indegrees[i] >= maxx) {
                maxx = indegrees[i];
                max_i = i;
            }
        }

        return max_i;
    }
};