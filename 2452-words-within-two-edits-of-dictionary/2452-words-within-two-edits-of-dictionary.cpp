class Solution {
public:
    vector<string> twoEditWords(vector<string>& queries, vector<string>& dictionary) {
        vector<string> result;
        for (const string& q : queries) {
            for (const string& d : dictionary) {
                if (withinTwo(q, d)) {
                    result.push_back(q);
                    break;
                }
            }
        }
        return result;
    }

private:
    bool withinTwo(const string& a, const string& b) {
        int diff = 0;
        for (size_t i = 0; i < a.size(); i++) {
            if (a[i] != b[i] && ++diff > 2) return false;
        }
        return true;
    }
};