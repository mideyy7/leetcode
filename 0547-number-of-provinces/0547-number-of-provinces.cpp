class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {

        /*
            1 1 0
            1 1 0
            0 0 1

            traversal(i):
                for (j = 0 to n - 1):
                    if (!visted[j]):
                        visted[j] = 1
                        traversal(j)

            for row in isConnnected:
                for i -> 0 to n - 1
                    if !visited[i] && isConnectsed[row][i] == 1:
                        visted[i] = 1
                        traversal(i)
                        provinces++

        */

        int provinces = 0;
        int n = isConnected.size();
        vector<int> visited(n, 0);
        for (int row = 0; row < n; row++) {
                if (!visited[row]) {
                    traversal(row, visited, isConnected);
                    provinces++;
                }
        }
        return provinces;

        
    }

    void traversal(int col, vector<int>& visited, vector<vector<int>>& isConnected) {
        visited[col] = 1;
        for (int i = 0; i < visited.size(); i++) {
            if (!visited[i] && isConnected[col][i] == 1) {
                traversal(i, visited, isConnected);
            }
        }
    }
};