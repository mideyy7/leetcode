class DSU {
public:
    vector<int> parent_, size_, rank_;
    DSU(int n) {
        parent_.resize(n);
        rank_.assign(n, 0);
        size_.assign(n, 1);
        for (int i = 0; i < n; i++) parent_[i] = i;
    }

    int find(int x) {
        if (parent_[x] != x) {
            parent_[x] = find(parent_[x]);
        }
        return parent_[x];
    }

    void union_by_size(int u, int v) {
        int a = find(u);
        int b = find(v);
        if (a == b) return;
        if (size_[b] < size_[a]) swap(a,b);
        parent_[a] = b;
        size_[b]+= size_[a];
    }

    void union_by_rank(int u, int v) {
        int a = find(u);
        int b = find(v);
        if (rank_[a] < rank_[b]) {
            parent_[a] = b;
        } else if (rank_[a] > rank_[b]) {
            parent_[b] = a;
        } else {
            parent_[b] = a;
            rank_[a]++;
        }
    }

};


class Solution {
public:
    int removeStones(vector<vector<int>>& stones) {
        int n = stones.size();
        int max_row = INT_MIN, max_col = INT_MIN;
        for (vector<int>& stone : stones) {
            int row = stone[0], col = stone[1];
            max_row = max(max_row, row);
            max_col = max(max_col, col);
        }

        DSU dsu(max_row + max_col + 2);
        unordered_set<int> used;
        for (vector<int>& stone : stones) {
            int row = stone[0], col = stone[1];
            used.insert(row);
            used.insert(max_row + col + 1);
            dsu.union_by_size(row, max_row + col + 1);
        }

        int count = 0;
        for (auto it : used) {
            if (dsu.parent_[it] == it) count++;
        }
        return n - count;



        /*

            0 1 2 3 
        0   X X
        1   X   X
        2     X X
        3

        TOTAL - NO. OF CONNECTED components
        total = size

        use normal rows and extend cols
        col-> c + rowMax + 1

        */

    
        
        
    }
};