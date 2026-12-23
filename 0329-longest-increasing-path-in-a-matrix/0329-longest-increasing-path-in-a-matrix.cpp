class Solution {
public:
    int dfs(int i, int j,
            vector<vector<int>>& matrix,
            vector<vector<int>>& dp) {

        if (dp[i][j] != 0)
            return dp[i][j];

        int m = matrix.size();
        int n = matrix[0].size();

        int dir[5] = {-1, 0, 1, 0, -1};

        dp[i][j] = 1;

        for (int k = 0; k < 4; k++) {

            int x = i + dir[k];
            int y = j + dir[k + 1];

            if (x >= 0 && y >= 0 &&
                x < m && y < n &&
                matrix[x][y] > matrix[i][j]) {

                dp[i][j] = max(dp[i][j],
                    1 + dfs(x, y, matrix, dp));
            }
        }

        return dp[i][j];
    }

    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();

        vector<vector<int>> dp(m, vector<int>(n, 0));

        int ans = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                ans = max(ans, dfs(i, j, matrix, dp));
            }
        }

        return ans;
    }
};