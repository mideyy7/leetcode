class Solution {
public:
    vector<string> restoreIpAddresses(string s) {
        vector<string> result;
        vector<string> current;
        solve(0, s, current, result);
        return result;
    }

    void solve(int index, string& s, vector<string>& current, vector<string>& result) {
        if (current.size() == 4) {
            if (index == s.size()) {
                result.push_back(current[0] + "." + current[1] + "." + current[2] + "." + current[3]);
            }
            return;
        }

        for (int len = 1; len <= 3 && len + index <= s.size(); len++) {
            string a = s.substr(index, len);
            if (a.size() > 1 && a[0] == '0') break;
            if (stoi(a) > 255) break;
            current.push_back(a);
            solve(index + len, s , current, result);
            current.pop_back();
        }
    }
};