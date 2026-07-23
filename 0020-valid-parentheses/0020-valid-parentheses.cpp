class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        unordered_map<char,char> mp = {{')','('}, {'}','{'}, {']','['}};
        for (char c : s) {
            if (mp.count(c)) {
                if (st.empty()) return false;
                char t = st.top(); st.pop();
                if (t != mp[c]) return false;
            } else {
                st.push(c);
            }
        }
        return st.empty();        
    }
};