class Solution {
public:
    vector<string> findAllRecipes(vector<string>& recipes, vector<vector<string>>& ingredients, vector<string>& supplies) {
        unordered_set<string> visited(supplies.begin(), supplies.end());
        unordered_map<string, vector<string>> mp; // ingredient -> recipe
        unordered_map<string, int> indegrees;

        int n = recipes.size();
        for (int i = 0; i < n; i++) {
            indegrees[recipes[i]] = 0;
            for (string& s : ingredients[i]) {
                if (visited.count(s)) continue;
                mp[s].push_back(recipes[i]);
                indegrees[recipes[i]]++;
            }
        }

        queue<string> q;
        for (auto [key, value] : indegrees) {
            if (value == 0) q.push(key);
        }

        vector<string> result;
        while (!q.empty()) {
            string r = q.front(); q.pop();
            result.push_back(r);
            for (string& s : mp[r]) {
                indegrees[s]--;
                if (indegrees[s] == 0)q.push(s);
            }
        }

        return result;

        
    }
};