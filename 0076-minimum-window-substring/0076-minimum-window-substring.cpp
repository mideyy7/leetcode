class Solution {
public:
    string minWindow(string s, string t) {
        int m = s.size();
        int valid = 0;  // if valid == b: updae mac length
        int start = -1;
        int min_length = INT_MAX;
        unordered_map<char, int> mp;
        for (char c : t) {
            mp[c]--;
        }
        int n = mp.size();
        int l = 0;
        for (int r = 0; r < m; r++) {
            mp[s[r]] ++;
            if (mp[s[r]] == 0) valid++;
            while (valid == n) {
                if (r - l + 1 < min_length) {
                    min_length = r - l + 1;
                    start = l;
                }
                mp[s[l]] --;
                if (mp[s[l]] == -1) valid --;
                l++;
            }
        }

        if (min_length == INT_MAX) return "";
        return s.substr(start, min_length);
    }
};