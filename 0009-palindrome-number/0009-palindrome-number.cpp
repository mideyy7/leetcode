class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) return false;
        long long check = 0;
        int t = x;
        while (t) {
            check = (check * 10) + t % 10;
            t = t/ 10;
        }
        return check == x;
        
    }
};