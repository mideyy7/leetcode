class Solution {
public:
    string decodeString(string s) {
        stack<int> count;
        stack<string> word;
        string current = "";
        int num = 0;

        for (char c : s) {
            if (isdigit(c)) {
                num = num * 10 + (c - '0');
            } else if (c == '[') {
                count.push(num);
                word.push(current);
                num = 0;
                current = "";
            } else if (c == ']') {
                int repeat = count.top(); count.pop();
                string a = "";
                while (repeat--) a += current;
                string prev = word.top(); word.pop();
                current = prev + a;
            } else {
                current += c;
            }
        }
         return current;
    }
};