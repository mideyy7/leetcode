class Solution {
public:
    vector<int> lexicalOrder(int n) {
        vector<int>result;
        unordered_set<int> visited;
        for (int i = 1; i <= n; i++) {
            if (!visited.count(i)) {
                solve(n, i, result, visited);
            }
        }
        return result;
    }

    void solve(int n, int current, vector<int>& result, unordered_set<int>& visited) {
        result.push_back(current);
        visited.insert(current);
        for (int j = 0; j < 10; j++) {
            int next = (current * 10) + j;
            if (next <= n) {
                solve(n, next, result, visited);
            } else {
                break;
            }
        }
        




    }
};