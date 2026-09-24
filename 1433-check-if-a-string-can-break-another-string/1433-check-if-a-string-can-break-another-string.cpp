class Solution {
public:
    bool checkIfCanBreak(string s1, string s2) {
        sort(s1.begin(), s1.end());
        sort(s2.begin(), s2.end());
        int n = s1.size();
        int i = 0;

        while (i < n) {
            if (s1[i] >= s2[i]) {
                i++;
            } else {
                break;
            }
        }

        if (i == n) return true;
        i = 0;
        while (i < n) {
            if (s1[i] <= s2[i]) {
                i++;
            } else {
                return false;
            }
        }
        return true;
    }
};