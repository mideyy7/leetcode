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
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n =  accounts.size();
        DSU dsu = DSU(n);
        unordered_map<string, int> mp;
        // to get the name.. jst go to accounts[account][0]
        for (int account =  0; account < n; account++) {
            for (int i = 1; i < accounts[account].size(); i++) {
                string& email = accounts[account][i];
                if (mp.count(email)) dsu.unite(mp[email], account);
                mp[email] = dsu.find(account);
            }
        }

        unordered_map<int, vector<string>> groups;
        for (auto& [key, value] : mp) {
            groups[dsu.find(value)].push_back(key);
        }

        vector<vector<string>> result;
        for (auto& [account, emails] : groups) {
            sort(emails.begin(), emails.end());
            vector<string> temp;
            temp.push_back(accounts[account][0]);
            temp.insert(temp.end(), emails.begin(), emails.end());
            result.emplace_back(temp);
        }
        return result;

        
    }
};