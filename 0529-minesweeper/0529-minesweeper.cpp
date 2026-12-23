class Solution {
public:
    void dfs(vector<vector<char>>& board, int r, int c) {
        int m = board.size();
        int n = board[0].size();

        if (r < 0 || r >= m || c < 0 || c >= n ||
            board[r][c] != 'E')
            return;

        int mines = 0;

        for (int i = -1; i <= 1; i++) {
            for (int j = -1; j <= 1; j++) {
                int nr = r + i;
                int nc = c + j;

                if (nr >= 0 && nr < m &&
                    nc >= 0 && nc < n &&
                    board[nr][nc] == 'M')
                    mines++;
            }
        }

        if (mines > 0) {
            board[r][c] = '0' + mines;
            return;
        }

        board[r][c] = 'B';

        for (int i = -1; i <= 1; i++) {
            for (int j = -1; j <= 1; j++) {
                if (i != 0 || j != 0)
                    dfs(board, r + i, c + j);
            }
        }
    }

    vector<vector<char>> updateBoard(vector<vector<char>>& board,
                                     vector<int>& click) {
        int r = click[0], c = click[1];

        if (board[r][c] == 'M') {
            board[r][c] = 'X';
        } else {
            dfs(board, r, c);
        }

        return board;
    }
};