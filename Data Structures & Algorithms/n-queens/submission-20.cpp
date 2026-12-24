static const int fastio = [] { ios::sync_with_stdio(false); cin.tie(nullptr); return 0; }();
class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        board.assign(n, string(n, '.'));   // n 列，每列是 n 個 '.'
        dfs(0); //從第 0 列開始放
        return res;
    }
private:
    vector<vector<string>> res;
    vector<string> board;

    bool isValid(int r, int c){
        for (int i = r - 1; i >= 0; i--) {         // 從上一列開始，一路往上到第 0 列
            if (board[i][c] == 'Q') return false;  // 碰到皇后，這格不能放
        }
        for (int i = r - 1, j = c - 1; i >= 0 && j >= 0; i--, j--){ //左上
            if (board[i][j] == 'Q') return false;  // 碰到皇后，這格不能放
        }
        for (int i = r - 1, j = c + 1; i >= 0 && j < board.size(); i--, j++){        // 右上
            if (board[i][j] == 'Q') return false;  // 碰到皇后，這格不能放
        }
        return true;
    }

    void dfs(int r){
        if(r == board[0].size()){
            res.push_back(board);
            return;
        }
        for (int c = 0; c < board.size(); c++) {
            if (!isValid(r, c)) continue;        // 不能放就跳過（131 的 isPal 前面加了什麼？）
            board[r][c] = 'Q';                      // 選擇：這一格放 'Q'
            dfs(r + 1);                      // 遞迴：下一列
            board[r][c] = '.';                      // 撤銷：這一格改回 '.'
        }        
    }
};
