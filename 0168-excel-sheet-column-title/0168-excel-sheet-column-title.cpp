class Solution {
public:
    string convertToTitle(int columnNumber) {
        int n = columnNumber;
        string result = "";
        while (n > 0) {
            n--;
            result = char('A' + (n % 26)) + result;
            n /= 26;
        }
        return result;      
    }
};