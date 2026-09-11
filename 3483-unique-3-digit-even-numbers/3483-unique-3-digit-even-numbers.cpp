class Solution {
private:
    int n;
    vector<int> visited;
public:
    int totalNumbers(vector<int>& digits) {
        sort(digits.begin(), digits.end());
        visited.assign(digits.size(), 0);
        n = digits.size();
        int result = 0;
        solve(0, INT_MAX, result, digits);
        return result;   
    }


    void solve (int count, int prev, int& result, vector<int>& digits ) {
        if (count == 3) {
            if (prev % 2 == 0) {
                result++;
            }
            return;
        }
        for (int i = 0; i < n; i++) {
            if (visited[i]) continue;
            if (count == 0 && digits[i] == 0) continue;
            if (i > 0 && digits[i] == digits[i - 1] && !visited[i - 1]) continue;
            visited[i] = 1;
            solve(count + 1, digits[i], result, digits);
            visited[i] = 0;
        }
    }
};