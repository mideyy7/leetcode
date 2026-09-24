class Solution {
public:
    bool isPalindrome(string s) {
        int l = 0;
        int r = s.size() - 1;
        while (l < r) {
            while (l < r && !is_alpha(s[l])) l++;
            while (l < r && !is_alpha(s[r])) r--;
            if (to_lower(s[l]) != to_lower(s[r])) return false;
            l++;
            r--;
        }
        return true;
    }

    bool is_alpha(char x) {
        if (x >= 'A' && x <= 'Z') return true;
        if (x >= 'a' && x <= 'z') return true;
        if (x >= '0' && x <= '9') return true;
        return false;
    }

    char to_lower(char x) {
        if (x >= 'A' && x <= 'Z') return 'a' + (x - 'A');
        return x;
    }
};