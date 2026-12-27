class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        static const int dir[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        int rows = grid.size(), cols = grid[0].size(), best = 0;
        vector<pair<int, int>> cells;                 // 目前這座島的所有格子
        for (int r = 0; r < rows; r++)
            for (int c = 0; c < cols; c++) {
                if (grid[r][c] == 0) continue;
                cells.clear();                        // 換下一座島，空間留著重複用
                cells.push_back({r, c});
                grid[r][c] = 0;
                for (int i = 0; i < (int)cells.size(); i++) {   // 邊走邊加，走到沒有新格子為止
                    auto [x, y] = cells[i];           // 要複製，不能用 &，因為 push_back 可能會搬家
                    for (auto& d : dir) {
                        int nr = x + d[0], nc = y + d[1];
                        if (nr < 0 || nr == rows || nc < 0 || nc == cols || grid[nr][nc] == 0) continue;
                        grid[nr][nc] = 0;
                        cells.push_back({nr, nc});
                    }
                }
                best = max(best, (int)cells.size());
            }
        return best;
    }
};
