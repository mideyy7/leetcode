class Solution {
public:
    char findTheDifference(string s, string t) {
        vector<int> letters(26,0);
        for (int i = 0; i < t.size(); i++) {
            if (i != s.size()){
                char a = s[i];
                letters[a - 'a']++;
            }
            char b = t[i];
            letters[b - 'a']--;
        }
        for (int i = 0; i < 26; i++) {
            if (letters[i] != 0) return i + 'a';
        }
    return 'a';

        
    }
};