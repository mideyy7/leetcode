class DSU {
private:
    vector<int> parent_;
    vector<int> size_;
public:
    explicit DSU(int n) : parent_(n), size_(n, 1) {
        iota(parent_.begin(), parent_.end(), 0);
    }
    int find(int x) {
        if (parent_[x] != x) parent_[x] = find(parent_[x]);
        return parent_[x];
    }
    bool unite(int u, int v) {
        int u_par = find(u);
        int v_par = find(v);
        if (u_par == v_par) return false;
        if (size_[u_par] < size_[v_par]) swap(u_par, v_par);
        parent_[v_par] = u_par;
        size_[u_par] += size_[v_par];
        return true; 
    }
};
class Solution {
public:
    bool equationsPossible(vector<string>& equations) {
        DSU dsu(26);
        for(string& equation: equations) {
            char a = equation[0], b = equation[3], x = equation[1];
            if (x == '=') {
                dsu.unite(a - 'a', b - 'a');
            }  
        }

        for(string& equation: equations) {
            char a = equation[0], b = equation[3], x = equation[1];
            if (x == '!') {
                if (dsu.find(a - 'a') == dsu.find(b - 'a')) return false;
            }  
        }
        return true;
         
    }
};