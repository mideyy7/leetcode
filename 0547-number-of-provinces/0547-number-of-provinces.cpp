class Solution {
private:
    vector<int> parent;
    vector<int> rank_;

public:
    int find(int i) {
        if (parent[i] != i) {
            parent[i] = find(parent[i]);
        }
        return parent[i];
    }
    void unite (int i, int j) {
        i = find(i);
        j = find(j);
        if (rank_[i] < rank_[j]) {
            parent[i] = j;
        } else if (rank_[j] < rank_[i]) {
            parent[j] = i;
        } else {
            parent[j] = i;
            rank_[i]++;
        }

    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        parent.resize(n);
        rank_.assign(n, 0);

        for (int i = 0; i < n; i++) parent[i] = i;

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if (isConnected[i][j] == 1) {
                    unite(i, j);
                }
            }
        }

        int count = 0;
        for (int i = 0; i < n; i++) {
            if (find(i) == i) count++;
        }
        return count;
    }


};