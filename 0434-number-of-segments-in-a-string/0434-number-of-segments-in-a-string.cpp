class Solution {
public:
    int countSegments(string s) {
        stringstream ss(s);
        string token;
        int count = 0;
        while (getline(ss, token, ' ')) {
            if (!token.empty()) count++;
        }
        return count;  
    }
};