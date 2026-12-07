class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        using ll =long long;
        int m = grid.size(), n = grid[0].size(), x[5] = {-1, 0, 1, 0, -1};
        vector<int> d(m * n); queue<int> q;
        for (int c = 0; c < m * n; c++) {
            for (int k = 0; k < 4; k++) {
                int a = c / n + x[k], b = c % n + x[k + 1];
                if ((grid[c / n][c % n] >> k & 1) && (a < 0 || a == m || b < 0 || b == n) && !d[c]) { d[c] = 1; q.push(c); }
            }
        }
        while (!q.empty()) {
            int c = q.front(); q.pop();
            for (int k = 0; k < 4; k++) {
                int a = c / n + x[k], b = c % n + x[k + 1];
                if ((grid[c / n][c % n] >> k & 1) && a >= 0 && a < m && b >= 0 && b < n && !d[a * n + b]) { d[a * n + b] = d[c] + 1; q.push(a * n + b); }
            }
        }
        int r = d[target[0] * n + target[1]];
        return r ? r : -1;       
    }
};
