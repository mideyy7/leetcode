class Solution {
public:
    vector<int> gardenNoAdj(int n, vector<vector<int>>& paths) {
        /*
        
        
        
        */
        
        vector<vector<int>> graph(n + 1);
        for (vector<int>& path : paths) {
            int u = path[0], v = path[1];
            graph[u].push_back(v);
            graph[v].push_back(u);
        }
        
        /*
        
              a (1) -> b (2)
                   |
               |    
               d -  c
               
        Instead of passing invalid, inspect all the current node's neighbours before choosing a flower.
        
        */
        
        vector<int> visited(n, 0); // 0 to n - 1
        for (int node = 1; node <= n; node++) { // 1 to n
            if (!visited[node - 1]) {
                dfs(node, visited, graph);
            }
        }
        return visited;
        
        /*
        assign a flower and repeat for its neigbours
        ensure you dont assign the same flower for a neighbour
        */
        
        
        
    }
    
    void dfs(int node, vector<int>& visited, vector<vector<int>>& graph) {
        unordered_set<int> used_flowers;
        for (int nei : graph[node]) {
            if (visited[nei - 1]) used_flowers.insert(visited[nei - 1]);
        }
        
        for (int flower = 1; flower <= 4; flower++) {
            if (used_flowers.count(flower)) continue;
            visited[node - 1] = flower;
            break;
        }
         
        for (int nei : graph[node]){
            if (!visited[nei - 1]) dfs(nei, visited, graph);
        }  
    }
};