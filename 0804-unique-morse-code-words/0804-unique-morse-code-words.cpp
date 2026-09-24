class Solution {
public:
    int uniqueMorseRepresentations(vector<string>& words) {
        vector<string> transform = {".-","-...","-.-.","-..",".","..-.","--.","....","..",".---","-.-",".-..","--","-.","---",".--.","--.-",".-.","...","-","..-","...-",".--","-..-","-.--","--.."};

        unordered_set<string> st;
        for (string& word : words) {
            string temp = "";
            for (char c : word) {
                temp += transform[c - 'a'];
            }
            st.insert(temp);
        }
        return st.size();
        
    }
};