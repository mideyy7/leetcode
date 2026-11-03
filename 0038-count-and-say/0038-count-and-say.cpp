class Solution {
public:
    string countAndSay(int n) {
        string curr = "1";
        for (int step = 2; step <= n; step++) {
            string next;
            next.reserve(curr.size() * 2);

            int i = 0;
            while (i < curr.size()) {
                int j = i;
                while (i < curr.size() && curr[i] == curr[j]) j++;
                next += ('0' + (j - i));
                next += curr[i];
                i = j;
            }
            curr = std::move(next);
        }
        return curr;
    }
};