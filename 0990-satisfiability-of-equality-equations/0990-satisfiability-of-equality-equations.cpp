class DSU {
private:
    vector<int> parent_, rank_;
public:
    DSU(int n) {
        parent_.resize(n);
        iota(parent_.begin(), parent_.end(), 0);
        rank_.assign(n, 0);
    }

    int find(int x) {
        if (parent_[x] != x) {
            parent_[x] = find(parent_[x]);
        }
        return parent_[x];
    }

    void unite(int a, int b) {
        int u = find(a);
        int v = find(b);
        if (u == v) return;
        if (rank_[u] < rank_[v]) {
            parent_[u] = v;
        } else if (rank_[v] < rank_[u]) {
            parent_[v] = u;
        } else {
            parent_[v] = u;
            rank_[u]++;
        }
    }
};





class Solution {
public:
    bool equationsPossible(vector<string>& equations) {
        DSU dsu(26);
        vector<int> visited(26, 0);
        for (string& equation : equations) {
            char a = equation[0], s = equation[1], b = equation[3];
            int u = a - 'a', v = b - 'a';
            if (s == '=') dsu.unite(u,v);
        }
        for (string& equation : equations) {
            char a = equation[0], s = equation[1], b = equation[3];
            int u = a - 'a', v = b - 'a';
            if (s == '!' && (dsu.find(u) == dsu.find(v))) return false;
        }
        return true;
        /*

         destructor {a, sign, b} = v[0], v[1], v[3]

         set to track visited

         check visited for a , b <- flag use &&

         flag is false
         if sign is ! add both to visited
         if sign is = unite both

         flag is true
         check for equality of parent for = and opposite for !
         if it breaks return false

         return true after all
        */
        
    }
};