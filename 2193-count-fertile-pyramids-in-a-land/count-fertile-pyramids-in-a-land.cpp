class Solution {
public:
    int solve(vector<vector<int>>& g) {
        int m = g.size(), n = g[0].size(), ans = 0;
        vector<vector<int>> dp = g;
        for (int i = m - 2; i >= 0; --i) {
            for (int j = 1; j < n - 1; ++j) {
                if (dp[i][j] && dp[i + 1][j]) {
                    dp[i][j] = 1 + min(dp[i + 1][j - 1], dp[i + 1][j + 1]);
                    ans += dp[i][j] - 1;
                }
            }
        }
        return ans;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int res = solve(grid);
        reverse(grid.begin(), grid.end());
        return res + solve(grid);
    }
};
