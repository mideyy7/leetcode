class Solution {
private:
    vector<vector<int>> result;
    int target;


public:
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        target = graph.size() - 1;
        vector<int> path;
        path.push_back(0);
        solve(0, path, graph);
        return result;
    }

    void solve(int node, vector<int>& path, vector<vector<int>>& graph) {
        if (node == target) {
            result.push_back(path);
            return;
        }
        for (int nei : graph[node]) {
            path.push_back(nei);
            solve(nei, path, graph);
            path.pop_back();
        }
    }
};