class Solution {
public:
    string removeOuterParentheses(string s) {
        unordered_set<int> re;
        stack<int> st;

        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '(') {
                if (st.empty()) re.insert(i);
                st.push(i);
            } else {
                st.pop();
                if (st.empty()) re.insert(i);
            }
        }

        string result;
        for (int i = 0; i < s.size(); i++) {
            if (re.count(i)) continue;
            result += s[i];
        }
        return result;
        
    }
};