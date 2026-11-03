class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        set<string> operations = {"/", "+", "*", "-"};
        for (string& token : tokens) {
            if (operations.count(token)) {
                int b = st.top(); st.pop();
                int a = st.top(); st.pop();
                st.push(solve(a, b, token));
            } else {
                st.push(stoi(token));
            }
        }
        return st.top();  
    }
        int solve(int a, int b, string& c) {
            if (c == "+") return a + b;
            if (c == "-") return a - b;
            if (c == "*") return a * b;
            if (c == "/") return a / b;
            return 0;
        }
};