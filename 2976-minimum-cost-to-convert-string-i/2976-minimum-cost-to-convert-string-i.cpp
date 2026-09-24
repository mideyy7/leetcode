class Solution {
public:
    long long minimumCost(string source, string target, vector<char>& original, vector<char>& changed, vector<int>& cost) {
        /*
        graph: original -> list of {changed, cost}

        get transformations : differnece btw source[i] && target[i]

        26 nodes from 0 to 25 -> letter - 'a'

        dist[26][26]
        for k = 0 -> 26
            for i = 0 -> 26
                for j = 0 -> 26
                    if (dist[i][k] != inf and dist[k][j] != inf and dist[i][k] + dist[k][j] < dist[i][j])
                        dist[i][j] = dist[i][k] + dist[k][j] 
        
        for loop to calculte result
        check for inf and return -1
        */

        const int n = 26;
        const int inf = 1e9;
        vector<vector<long long>> dist(26, vector<long long>(26, inf));

        for (int i = 0; i < n; i++) {
            dist[i][i] = 0;
        }

        for (int i = 0; i < cost.size(); i++) {
            int u = original[i] - 'a';
            int v = changed[i] - 'a';
            dist[u][v] = min(dist[u][v],(long long)cost[i]);
        }

        for (int k = 0; k < n; k++) {
            for (int i = 0; i < n; i++) {
                if (dist[i][k] == inf) continue;
                for (int j = 0; j < n; j++) {
                    if (dist[k][j] == inf) continue;
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                }
            }
        }

        long long total = 0;
        for (int i = 0; i < source.size(); i++) {
            if (source[i] == target[i]) continue;
            if (dist[source[i] - 'a'][target[i] - 'a'] == inf) return -1;
            total += dist[source[i] - 'a'][target[i] - 'a'];
        }
        return total;
    }
};