class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        priority_queue<pair<int,int>, vector<pair<int,int>>> pq;
        for (int i = 0; i < score.size(); i++) {
            pq.push({score[i], i});
        }


        vector<string> result(score.size());
        int i = 1;
        while (!pq.empty()) {
            auto [score, index] = pq.top(); pq.pop();
            if (i == 1) {
                result[index] = "Gold Medal";
            } else if (i == 2) {
                result[index] = "Silver Medal";
            } else if (i == 3) {
                result[index] = "Bronze Medal";
            } else {
                result[index] = to_string(i);
            }
            i++;
        }
        return result;     
    }
};