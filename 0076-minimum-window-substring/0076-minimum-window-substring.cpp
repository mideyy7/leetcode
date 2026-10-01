class Solution {
public:
    string minWindow(string s, string t) {
        vector<int> letters(52, 0);
        int need = 0;
        for (char c : t) {
            if (letters[to_lower(c)] == 0) need++;
            letters[to_lower(c)]--;
        }
        int minn = INT_MAX;
        int start = -1;
        int l = 0;
        int n = s.size();
        for (int r = 0; r < n; r++) {
            int c = to_lower(s[r]);
            letters[c]++;
            if (letters[c] == 0) {
                need--;
            }
            while (need == 0) {
                if (r - l + 1 < minn) {
                    minn = r - l + 1;
                    start = l;
                }
                letters[to_lower(s[l])]--;
                if (letters[to_lower(s[l])] < 0) need++;
                l++;
            }
        }
        return (minn == INT_MAX ? "" : s.substr(start, minn));
        
    }

    int to_lower(char c) {
        if (c <= 'z' && c >= 'a') return c - 'a';
        return c - 'A' + 26;
    }
};