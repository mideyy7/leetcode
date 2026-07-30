class Solution {
public:
    int minimumPushes(string word) {
        int result = 0;
        int available = 8;
        int multiplier = 1;

        map<char, int> mp;
        for (char c: word) {
            mp[c]++;
        }

        for (auto it = mp.rbegin(); it != mp.rend(); it++) {
            char c = it->first;
            int count = it->second;
            if (available) {
                available--;
                result+=multiplier;
            } else {
                available = 7;
                multiplier++;
                result+= multiplier;
            }
        }
        return result;
        
    }
};