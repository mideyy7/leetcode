class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        // max heap of size k if size exceeds k then pop
        // count soldiers in each row and add to amx heap

        priority_queue<pair<int,int>, vector<pair<int,int>>> pq;
        int m = mat.size();
        int n = mat[0].size();

        for (int i = 0; i < m; i++) {
            int count = 0;
            for (int j = 0; j < n; j++) {
                if (mat[i][j]) {
                    count++;
                } else {
                    break;
                }
                
            }
            pq.push({count, i});
            if (pq.size() > k) pq.pop();
        }

        vector<int> result;
        int size = pq.size();
        result.resize(size);
        while (!pq.empty()) {
            auto [count, index] = pq.top(); pq.pop();
            result[size - 1] = index;
            size--;
        }
        return result;



        
    }


};