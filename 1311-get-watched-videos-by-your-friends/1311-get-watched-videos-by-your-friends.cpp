class Solution {
public:
    vector<string> watchedVideosByFriends(vector<vector<string>>& watchedVideos,
                                          vector<vector<int>>& friends,
                                          int id, int level) {
        int n = friends.size();
        vector<bool> visited(n, false);
        queue<int> q;
        q.push(id);
        visited[id] = true;

        // Advance the frontier exactly `level` times
        while (level--) {
            int sz = q.size();
            while (sz--) {
                int node = q.front(); q.pop();
                for (int nei : friends[node]) {
                    if (!visited[nei]) {
                        visited[nei] = true;
                        q.push(nei);
                    }
                }
            }
        }

        // The queue now holds only the friends at distance `level`
        unordered_map<string, int> freq;
        while (!q.empty()) {
            int node = q.front(); q.pop();
            for (const string& v : watchedVideos[node]) freq[v]++;
        }

        vector<pair<int, string>> items;
        for (auto& [title, count] : freq) items.push_back({count, title});
        sort(items.begin(), items.end());

        vector<string> result;
        for (auto& [count, title] : items) result.push_back(title);
        return result;
    }
};