
class Solution {
public:
    bool dfs(vector<vector<char>>& board, string& word,
             int r, int c, int ind) {

        // 1. Word complete
        if (ind == word.size()) return true;

        int rows = board.size();
        int cols = board[0].size();

        // 2. Boundary check
        if (r < 0 || c < 0 || r >= rows || c >= cols)
            return false;

        // 3. Character matching
        if (board[r][c] != word[ind])
            return false;

        // 4. Save original character
        char temp = board[r][c];

        // 5. Mark visited
        board[r][c] = '#';

        // 6. DFS in four directions
        bool found =
            dfs(board, word, r - 1, c, ind + 1) ||
            dfs(board, word, r + 1, c, ind + 1) ||
            dfs(board, word, r, c - 1, ind + 1) ||
            dfs(board, word, r, c + 1, ind + 1);

        // 7. Backtracking
        board[r][c] = temp;

        return found;
    }

    bool exist(vector<vector<char>>& board, string word) {

        int rows = board.size();
        int cols = board[0].size();

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {

                if (dfs(board, word, i, j, 0))
                    return true;
            }
        }

        return false;
    }
};
