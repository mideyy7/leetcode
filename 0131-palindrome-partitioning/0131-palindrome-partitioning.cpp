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

        for (int j = index; j < s.size(); j++) {
            string a = s.substr(index,j - index + 1);
            if (!valid(a)) continue;
            current.push_back(a);
            solve(j + 1, s, current, result);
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