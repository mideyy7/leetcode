class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb, int start_node, int end_node) {
        vector<vector<pair<int,double>>> adj(n);
        for (int i = 0; i < edges.size(); i++) {
            int u = edges[i][0], v = edges[i][1];
            double p = succProb[i];
            adj[u].push_back({v,p});
            adj[v].push_back({u,p});
        }

        priority_queue<pair<double, int>, vector<pair<double, int>>>pq;
        vector<double> prob(n, DBL_MIN);

        prob[start_node] = 1;
        pq.push({1, start_node});

        while (!pq.empty()) {
            auto [p,n] = pq.top(); pq.pop();
            if (p < prob[n]) continue;
            if (n == end_node) return p;
            for (auto [nei, wei] : adj[n]) {
                if (wei * p > prob[nei]) {
                    prob[nei] = wei * p;
                    pq.push({wei * p, nei});
                }
            }

        }
        return 0;


        /*
            - build the graph
             node -> array of {node, probability}

         dijkstra algo from start to end

         probability_array
         priority_queue

         pq.push(start)
         dist[start] = 1

         algo
            - while pq is not empty
            - pop smalles probality node
            - visit the node
            - if the node is end return probability
            append all neigbours to priority quy
            - return 0 at the end
        */

        
    }
};