class Solution {
public:
    int ax[4] = {-1, 1, 0, 0};
    int ay[4] = {0, 0, -1, 1};
    int fun(int i, int j, int lm, int k, vector<vector<int>>& grid,
            vector<vector<vector<vector<int>>>>& dp) {
        int m = grid.size(), n = grid[0].size();
        if (i < 0 || j < 0 || i >= m || j >= n || k < 0)
            return INT_MAX;
        if (i == m - 1 && j == n - 1 && k >= 0)
            return grid[i][j];
        if (lm != -1 && dp[i][j][lm][k] != -1)
            return dp[i][j][lm][k];
        int ans = INT_MAX;
        for (int t = 0; t < 4; t++) {
            int a = ax[t] + i;
            int b = ay[t] + j;
            int nk = k;
            if (lm != t && lm != -1) {
                nk--;
            }
            int x = fun(a, b, t, nk, grid, dp);
            if (x != INT_MAX) {
                ans = min(ans, x);
            }
        }
        if (ans != INT_MAX) {
            ans += grid[i][j];
        }
        if (lm != -1)
            dp[i][j][lm][k] = ans;
        return ans;
    }
    int minCost(vector<vector<int>>& grid, int k) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<vector<vector<int>>>> dp(
            m, vector<vector<vector<int>>>(
                   n, vector<vector<int>>(4, vector<int>(k + 1, -1))));
        int a = fun(0, 0, -1, k, grid, dp);
        return (a == INT_MAX) ? -1 : a;
    }
};