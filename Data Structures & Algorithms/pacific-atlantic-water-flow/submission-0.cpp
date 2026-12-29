class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int rows = heights.size(), cols = heights[0].size();
        vector<vector<bool>> pac(rows, vector<bool>(cols, false));
        vector<vector<bool>> alt(rows, vector<bool>(cols, false));
        for (int c = 0; c < cols; c++) {
            dfs(heights, 0, c, pac);           // 上邊：第 0 列，每一行，記在 pac
            dfs(heights, rows - 1, c, alt);         // ② 下邊
        }
        for (int r = 0; r < rows; r++) {
            dfs(heights, r, 0, pac);         // ③ 左邊
            dfs(heights, r, cols - 1, alt);         // ④ 右邊
        }

        vector<vector<int>> res;
        for (int r = 0; r < rows; r++){
            for (int c = 0; c < cols; c++){
                if (pac[r][c] == true && alt[r][c] == true) res.push_back({r, c});   // ⑤ 兩張表都是 true
            }
        }
        return res;
    }
private:
    void dfs(vector<vector<int>>& heights, int r, int c, vector<vector<bool>>& seen){
        if(seen[r][c] == true) return;
        seen[r][c] = true;
        int dir[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        for (auto& d : dir) {
            int nr = r + d[0], nc = c + d[1];
            // 檢查 (nr, nc)，可以走就填數字、放進 queue
            if (nr < 0 || nr == heights.size() || nc < 0 || nc == heights[0].size()) continue;
            if(heights[nr][nc] >= heights[r][c]) dfs(heights, nr, nc, seen);
            else continue;
        }
    }
};
