class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<int, int>> q;
        for(int r = 0; r < grid.size(); r++){
            for(int c = 0; c < grid[0].size(); c++){
                if(grid[r][c] == 0){
                    q.push({r, c});
                }
            }
        }
        while(!q.empty()){
            auto [x, y] = q.front();
            q.pop();
            int dir[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
            for (auto& d : dir) {
                int nr = x + d[0], nc = y + d[1];
                // 檢查 (nr, nc)，可以走就填數字、放進 queue
                if (nr < 0 || nr == grid.size() || nc < 0 || nc == grid[0].size()) continue;
                if(grid[nr][nc] > 0 && grid[nr][nc] == INT_MAX){
                    grid[nr][nc] = grid[x][y] + 1;
                    q.push({nr, nc});
                }
                else continue;
            }
        }
    }
};
