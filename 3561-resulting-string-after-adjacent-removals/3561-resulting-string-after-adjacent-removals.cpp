class Solution {
public:
    string resultingString(string s) {
        // stack<char> st;
        // for (char c : s) {
        //     if (!st.empty() && ((abs(st.top() - c) == 1) || abs(st.top() - c) == 25)) {
        //         st.pop();
        //         continue;
        //     }
        //     st.push(c);
        // }

        // string result = "";
        // while (!st.empty()){
        //     result = st.top() + result;
        //     st.pop();
        // }
        // // reverse(result.begin(), result.end());
        // return result;

        int i = -1;
        for (int j = 0; j < s.size(); j++) {
            if (i > -1 && (abs(s[j] - s[i]) == 1 || abs(s[j] - s[i]) == 25)) {
                i--;
            } else {
                i++;
                s[i] = s[j];
            }
        }
        if (i == -1) return "";
        return s.substr(0, i + 1);
    }
};