class Solution {
public:
    string digitSum(string s, int k) {
        int size = s.size();
        while (s.size() > k) {
            int i = 0;
            int count = 0;
            string t = "";
            int curr = 0;
            while (i < s.size()) {
                curr += (s[i] - '0');
                count++;
                if (count == k) {
                    count = 0;
                    t += to_string(curr);
                    curr = 0;
                }
                i++;
            }
            if (count) t += to_string(curr);
            s = t;
        }
        return s;
        
    }
};