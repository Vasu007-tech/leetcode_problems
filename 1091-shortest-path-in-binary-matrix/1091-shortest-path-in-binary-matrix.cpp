class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        if (grid[0][0] == 1 || grid[n - 1][n - 1] == 1) return -1;
        if (n == 1) return 1;

        priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> pq;
        pq.push({1, {0, 0}});
        grid[0][0] = 1;

        int row[8] = {0, 1, 1, 1, 0, -1, -1, -1};
        int col[8] = {1, 1, 0, -1, -1, -1, 0, 1};

        while (!pq.empty()) {
            int dis = pq.top().first;
            int rindex = pq.top().second.first;
            int cindex = pq.top().second.second;
            pq.pop();

            for (int i = 0; i < 8; i++) {
                int nrow = rindex + row[i];
                int ncol = cindex + col[i];

                if (nrow >= 0 && nrow <= n - 1 && ncol >= 0 && ncol <= n - 1 && grid[nrow][ncol] == 0) {
                    if (nrow == n - 1 && ncol == n - 1) return dis + 1;
                    grid[nrow][ncol] = 1;
                    pq.push({dis + 1, {nrow, ncol}});
                }
            }
        }
        return -1;
    }
};