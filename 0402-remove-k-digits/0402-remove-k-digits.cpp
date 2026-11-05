class Solution {
public:
    string removeKdigits(string num, int k) {
        string st;
        for (char c : num) {
            while (!st.empty() && k > 0 && st.back() > c) {
                st.pop_back();
                k--;
            }
            st.push_back(c);
        }
        st.resize(st.size() - k);
        size_t i = st.find_first_not_of('0');
        if (i == string::npos) return "0";
        return st.substr(i);
    }
};