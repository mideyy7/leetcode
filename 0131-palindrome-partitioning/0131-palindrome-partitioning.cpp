class Solution {
public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>> result;
        vector<string> current;
        solve(0, s, current, result);
        return result;
    }

    void solve(int index, string& s, vector<string>& current, vector<vector<string>>& result) {
        // base case
        if (index == s.size()) {
            result.push_back(current);
            return;
        }

        for (int len = 1; index + len <= s.size(); len++) {
            string a = s.substr(index,len);
            if (!valid(a)) continue;
            current.push_back(a);
            solve(index + len, s, current, result);
            current.pop_back();
        }
    }

    bool valid(string& s) {
        int l = 0; 
        int r = s.size() - 1;
        while (l <= r) {
            if (s[l] != s[r]) return false;
            l++;
            r--;
        }
        return true;
    }
};