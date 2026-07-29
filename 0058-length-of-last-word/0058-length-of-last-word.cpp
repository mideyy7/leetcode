class Solution {
public:
    int lengthOfLastWord(string s) {
        if (s.empty()) return 0;
        int i = s.size() - 1;
        while (i >= 0 && s[i] == ' ')i--;
        if (i == -1) return 0;
        int end = i;
        while (i >= 0 && s[i] != ' ')i--;  
        return end - i;      
    }
};