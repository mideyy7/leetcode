class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& shifts) {
        int n = s.size();
        vector<int> diff(n + 1, 0);

        for (const auto& sh : shifts) {
            int v = (sh[2] == 1) ? 1 : -1;
            diff[sh[0]] += v;
            diff[sh[1] + 1] -= v;
        }

        int net = 0;
        for (int i = 0; i < n; i++) {
            net += diff[i];
            int steps = net % 26;
            if (steps > 0) {
                for (int t = 0; t < steps; t++) shift_forward(s[i]);
            } else {
                for (int t = 0; t < -steps; t++) shift_backward(s[i]);
            }
        }
        return s;
    }

    void shift_forward(char& c) {
        if (c == 'z') {
            c = 'a';
        } else {
            c = c + 1;
        }
    }

    void shift_backward(char& c) {
        if (c == 'a') {
            c = 'z';
        } else {
            c = c - 1;
        }
    }
};