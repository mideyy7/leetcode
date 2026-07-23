class Solution {
public:
    int longestValidParentheses(string s) {
        int open = 0, close = 0;
        int max_length = 0;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '(') {
                open++;
            } else {
                close++;
            }

            if (open == close) {
                max_length = max(max_length, open + close);
            } else if (close > open) {
                open = close = 0;
            }
        }

        open = close = 0;
        for (int i = s.size() - 1; i >= 0; i--) {
            if (s[i] == '(') {
                open++;
            } else {
                close++;
            }
            if (open == close) {
                max_length = max(max_length, open + close);
            } else if ( open > close) {
                open = close = 0;
            }
        }

        return max_length;
    }

    /*
        sweep throuugh from left to right
        count opnen and close
        if open == close then update max length
        if close > open: invalid so  reset counts to 0

        sweep through right to left and count iopen and close
        if open > close: then invalid
    
    */
};