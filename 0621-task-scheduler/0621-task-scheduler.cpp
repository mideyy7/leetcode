class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char, int> mp;
        for (char task : tasks) {
            mp[task]++;
        }
        // min heap of available time and then count
        // keep curr_time
        /*
            pop from heap
            curr time = max(curr time, time here)
            reduce count
            push if count > 0: cur_time + n + 1
            {TIME, -COUNT, TASK}
            A -> 4
            B -> 1
            C -> 1
            D -> 1
            G -> 1

            n = 1

        */
        priority_queue<int, vector<int>> ready;
        for (auto [key, value] : mp) {
            ready.push(value);
        }

        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> cooling;
        int time = 0;
        while (!ready.empty() || !cooling.empty()) {
            time++;
            if (!ready.empty()) {
                int node = ready.top(); ready.pop();
                if (--node > 0) cooling.push({time + n, node});
            }
            if (!cooling.empty() && cooling.top().first == time) {
                ready.push(cooling.top().second);
                cooling.pop();
            }
        }
        return time;
    }
};