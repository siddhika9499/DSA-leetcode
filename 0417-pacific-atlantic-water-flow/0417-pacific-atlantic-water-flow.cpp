class Solution {
public:
    int m, n;
    vector<vector<int>> pac, atl;

    void dfs(int r, int c, vector<vector<int>>& vis,
             vector<vector<int>>& h) {
        vis[r][c] = 1;

        int dr[] = {1, -1, 0, 0};
        int dc[] = {0, 0, 1, -1};

        for (int i = 0; i < 4; i++) {
            int nr = r + dr[i];
            int nc = c + dc[i];

            if (nr >= 0 && nr < m && nc >= 0 && nc < n &&
                !vis[nr][nc] && h[nr][nc] >= h[r][c]) {
                dfs(nr, nc, vis, h);
            }
        }
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        m = heights.size();
        n = heights[0].size();

        pac.assign(m, vector<int>(n, 0));
        atl.assign(m, vector<int>(n, 0));

        for (int i = 0; i < m; i++) {
            dfs(i, 0, pac, heights);
            dfs(i, n - 1, atl, heights);
        }

        for (int j = 0; j < n; j++) {
            dfs(0, j, pac, heights);
            dfs(m - 1, j, atl, heights);
        }

        vector<vector<int>> ans;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (pac[i][j] && atl[i][j]) {
                    ans.push_back({i, j});
                }
            }
        }

        return ans;
    }
};