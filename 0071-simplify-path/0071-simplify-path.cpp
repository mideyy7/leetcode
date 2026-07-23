class Solution {
public:
    string simplifyPath(string s) {
        /*

        . = CURRENT DIRECTORY
        .. = previous directort -> pop from stack
        ///// = ignore
        any other thing ius a directory name

        take a pointer and run through the string till 
        staryt pointer = /
        run till you get a pointer t


        */
        int i = 0;
        stack<string> st;
        while (i < s.size()) {
            while (i < s.size() && s[i] == '/') i++;
            int start = i; //if start == s.size() then end of string
            if (start == s.size()) break;
            while (i < s.size() && s[i] != '/') i++;
            int end = i;  // could hp tp the end of the string or stop at the first slash for the next
            string t = s.substr(start, end - start);
            if (t == "..") {
                if (!st.empty()) st.pop();
            } else if (t == ".") {
                continue;
            } else {
                st.push(t);
            }
        }
        string result;
        while (!st.empty()) {
            result = st.top() + result;
            st.pop();
            result = '/' + result;
        }
        return (result.empty() ? "/" : result);
        
        
    }
};