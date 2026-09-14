class Solution {
private:
    unordered_map<string, vector<pair<string, double>>> adj;
    unordered_set<string> visited;
    unordered_set<string> exists;
public:
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        /*

        equations -> [A, B]

        values -> [v]

        A -> {B, v}

        to process
        queries -> {c, d}
        check for c in the graph: if not found return -1.0
        traverse to find d among its neigbours( in depth)

        a -> b,2
        b -> c,3

        solve(src, curr, target, val) {
            if (curr == target) return true,val;

            for (auto it : nei) {
                if solve(curr, it.1, target,  val * 1 / 1it.2).first: return {true, .second}
            }
            return {false,-1}

        }


        -> use set to check if the string exisits at all before traversal
        */
        int n = equations.size();
        for (int i = 0; i < n; i++) {
            string& a = equations[i][0];
            string& b = equations[i][1];
            double v = values[i];
            adj[a].push_back({b, v});
            adj[b].push_back({a, 1.0 / v});
            exists.insert(a);
            exists.insert(b);
        }

        int m = queries.size();
        vector<double> result(m, -1.0);
        for (int i = 0; i < m; i++) {
            vector<string>& query = queries[i];
            string& start = query[0];
            string& end = query[1];
            if (!exists.count(start) || !exists.count(end)) continue;
            if (start == end) {
                result[i] = 1;
                continue;
            }
            pair<bool, double> temp;
            visited.insert(start);
            for (pair<string,double>& p : adj[start]) {
                visited.clear();
                temp = solve(start, end, p.first, p.second);
                if (temp.first) {
                    result[i] = temp.second;
                    break;
                }
            }
        }
        return result;
        
    }

    pair<bool, double> solve(string& start, string& end, string& curr, double val) {
        if (curr == end) return {true, val};
        visited.insert(curr);
        for (pair<string, double> p : adj[curr]) {
            if (visited.count(p.first)) continue;
            val = val * p.second;
            pair<bool, double> check = solve(start, end, p.first, val);
            if (check.first) return check;
            val = val / p.second;
        }
        visited.erase(curr);
        return {false, -1};
    }
};