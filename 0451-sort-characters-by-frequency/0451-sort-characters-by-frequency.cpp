class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> char_count;
        for (char c : s) {
            char_count[c]++;
        }
        priority_queue<pair<int, char>, vector<pair<int, char>>> pq;
        for (auto [chr, cnt] : char_count) {
            pq.push({cnt, chr});
        }

        string result = "";

        while (!pq.empty()) {
            auto [cnt, chr] = pq.top(); pq.pop();
            while (cnt--) {
                result.push_back(chr);
            }
        }
        return result;

        
    }
};