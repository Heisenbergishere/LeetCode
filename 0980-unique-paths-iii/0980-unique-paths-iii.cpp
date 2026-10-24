class Solution {
public:
    int ans = 0;
    int obs = 0;
    int space = 0;
    int dx[4] = {-1, 1, 0, 0};
    int dy[4] = {0, 0, -1, 1};

    void bfs(int i, int j, int sp, int a, int b,
             vector<vector<int>>& grid, vector<vector<int>>& vis) {
        int m = grid.size(), n = grid[0].size();
        if (i < 0 || j < 0 || i >= m || j >= n ||
            grid[i][j] == -1 || vis[i][j])
            return;
        if (i == a && j == b) {
            if (sp == space) ans++;
            return;
        }
        vis[i][j] = 1;
        for (int k = 0; k < 4; k++) {
            int ax = i + dx[k];
            int bx = j + dy[k];
            bfs(ax, bx, sp + 1, a, b, grid, vis);
        }
        vis[i][j] = 0;
    }
    int uniquePathsIII(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int a = 0, b = 0, c = 0, d = 0;
        ans = obs = space = 0;
        vector<vector<int>> vis(m, vector<int>(n, 0));
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == -1) obs++;
                else if (grid[i][j] == 1) {
                    a = i;
                    b = j;
                }
                else if (grid[i][j] == 2) {
                    c = i;
                    d = j;
                }
            }
        }
        space = m * n - obs - 1;
        bfs(a, b, 0, c, d, grid, vis);

        return ans;
    }
};