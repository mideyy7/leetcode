class Solution {
public:
    string resultingString(string s) {
        int i = -1;
        for (int j = 0; j < s.size(); j++) {
            if (i > -1 && (abs(s[i] - s[j]) == 1 || abs(s[i] - s[j]) == 25) ) {
                i--;
            } else  {
                i++;
                s[i] = s[j];
            }
        }
        return s.substr(0, i + 1);
        
    }
};