class Solution {
public:
    string smallestPalindrome(string s) {
        /*
                    ABBA -> BA BA. 4.2 = 2


                    ABBBA -> AB B BA   5/2 = 2

        */
        int n = s.size();
        string first_half = s.substr(0, n / 2);
        sort(first_half.begin(), first_half.end());
        string  second = first_half;
        reverse(second.begin(), second.end());
        if (n % 2 == 0) return first_half + second;
        return first_half + s[n / 2] + second;
    }
};