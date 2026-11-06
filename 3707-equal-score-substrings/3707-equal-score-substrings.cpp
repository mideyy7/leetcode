class Solution {
public:
    bool scoreBalance(string s) {
        int n = s.size();
        vector<int> prefix_sum(n, 0);
        vector<int> suffix_sum(n, 0);
        int p = 0;
        int r = 0;

        for(int i = 0; i < n; i++) {
            p += (s[i] - 'a' + 1);
            prefix_sum[i] = p;
            suffix_sum[n - i - 1] = r;
            r += (s[n - i - 1] - 'a' + 1);
        }
        for (int i = 0; i < n; i++) {
            if (prefix_sum[i] == suffix_sum[i]) return true;
        }
        return false; 
    }
};