class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int count = 0;
        for (int r = 0; r < (int)grid.size(); r++)
            for (int c = 0; c < (int)grid[0].size(); c++)
                if (grid[r][c] == '1') {
                    count++;
                    bfs(grid, r, c);
                }
        return count;
    }

private:
    void bfs(vector<vector<char>>& grid, int r, int c) {
        static const int dir[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};   // 下、上、右、左
        int rows = grid.size(), cols = grid[0].size();
        queue<pair<int, int>> q;                 // 等著處理的格子
        q.push({r, c});
        grid[r][c] = '0';
        while (!q.empty()) {
            auto [x, y] = q.front();
            q.pop();
            for (auto& d : dir) {
                int nr = x + d[0], nc = y + d[1];
                if (nr < 0 || nr == rows || nc < 0 || nc == cols || grid[nr][nc] == '0') continue;
                grid[nr][nc] = '0';              // 放進 queue 時就淹掉，不然同一格會被放很多次
                q.push({nr, nc});
            }
        }
    }
};
