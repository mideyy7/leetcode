class Solution {
public:
    int reverseDegree(string s) {
        int ans = 0;
        int index = 1;
        for (char  c : s) {
            int val = 26 - (c - 'a');
            ans += (val * index);
            index++;
        }
        return ans;
    }
};