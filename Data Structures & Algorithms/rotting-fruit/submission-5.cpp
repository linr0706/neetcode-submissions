class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        static const int dir[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        int rows = grid.size(), cols = grid[0].size();
        int fresh = 0, minutes = 0;
        vector<pair<int, int>> q;
        q.reserve(rows * cols);
        for (int r = 0; r < rows; r++)
            for (int c = 0; c < cols; c++) {
                if (grid[r][c] == 2) q.push_back({r, c});
                else if (grid[r][c] == 1) fresh++;
            }

        int i = 0;                                   // 處理到第幾顆，每一圈接著上一圈繼續
        while (fresh > 0 && i < (int)q.size()) {
            int end = q.size();                      // 這一圈到這裡為止，後面新加的算下一圈
            for (; i < end; i++) {
                auto [x, y] = q[i];
                for (auto& d : dir) {
                    int nr = x + d[0], nc = y + d[1];
                    if (nr < 0 || nr == rows || nc < 0 || nc == cols || grid[nr][nc] != 1) continue;
                    grid[nr][nc] = 2;
                    fresh--;
                    q.push_back({nr, nc});
                }
            }
            minutes++;
        }
        return fresh > 0 ? -1 : minutes;             // 條件 ? 成立時 : 不成立時
    }
};
