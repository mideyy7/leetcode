class Solution {
public:
    int largestValsFromLabels(vector<int>& values, vector<int>& labels, int numWanted, int useLimit) {
        int n = values.size();
        vector<int> index(n);
        iota(index.begin(), index.end(), 0);
        sort(index.begin(), index.end(), [&](int a, int b) {
            return values[a] > values[b];
        });

        unordered_map<int, int> mp;
        int total = 0;
        int count = 0;
        for (int i : index) {
            if (mp[labels[i]] == useLimit) continue;
            if (count == numWanted) break;

            total += values[i];
            mp[labels[i]] += 1;
            count++;
        }
        return total;
        
    }
};