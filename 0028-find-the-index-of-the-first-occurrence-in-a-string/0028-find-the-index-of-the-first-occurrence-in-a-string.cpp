class Solution {
public:
    int strStr(string haystack, string needle) {
        if (haystack.size() < needle.size()) return -1;

        int start = 0;
        int end = haystack.size() - needle.size();
        while (start <= end) {
            string s = haystack.substr(start, needle.size());
            if (s == needle) return start;
            start++;
        }
      return -1;  
    }
};