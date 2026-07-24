class Solution {
public:
    string convert(string s, int numRows) {
        if (numRows == 1) return s;
        vector<string> v(numRows);
        int n = s.size();
        int dir = -1;
        int i = 0;
        for (int j = 0; j < n; j++)  {
            v[i] += s[j];
            if (i == 0 || i == numRows - 1) dir = -dir;
            i += dir;
        }
        string result;
        for (string& s : v) {
            result += s;
        }
        return result;
    }
};