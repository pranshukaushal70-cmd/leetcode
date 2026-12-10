class Solution {
public:
    int solve(vector<vector<int>>& grid, int i, int j1, int j2,
              vector<vector<vector<int>>>& dp) {
        int n = grid.size();
        int i2 = i + j1 - j2;
        if (i >= n || j1 >= n || j2 >= n || i2 >= n)
            return -1e9;
        if (grid[i][j1] == -1 || grid[i2][j2] == -1)
            return -1e9;
        if (i == n - 1 && j1 == n - 1)
            return grid[i][j1];
        if (dp[i][j1][j2] != -1)
            return dp[i][j1][j2];
        int cherries = grid[i][j1];
        if (j1 != j2)
            cherries += grid[i2][j2];
        int a = solve(grid, i + 1, j1, j2, dp);
        int b = solve(grid, i, j1 + 1, j2, dp);
        int c = solve(grid, i + 1, j1, j2 + 1, dp);
        int d = solve(grid, i, j1 + 1, j2 + 1, dp);
        cherries += max({a, b, c, d});
        return dp[i][j1][j2] = cherries;
    }

    int cherryPickup(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<vector<int>>> dp(
            n, vector<vector<int>>(n, vector<int>(n, -1))
        );
        return max(0, solve(grid, 0, 0, 0, dp));
    }
};