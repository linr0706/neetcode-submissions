class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int fresh = 0;
        int time = 0;
        queue<pair<int, int>> q;
        for(int r = 0; r < grid.size(); r++){
            for(int c = 0; c < grid[0].size(); c++){
                if(grid[r][c] == 2){
                    q.push({r, c});
                }
                if(grid[r][c] == 1){
                    fresh++;
                }
            }
        }
        while(!q.empty() && fresh > 0){
            for(int size = q.size(); size > 0; size--){
                auto [x, y] = q.front();
                q.pop();
                int dir[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
                for (auto& d : dir) {
                    int nr = x + d[0], nc = y + d[1];
                    // 檢查 (nr, nc)，可以走就填數字、放進 queue
                    if (nr < 0 || nr == grid.size() || nc < 0 || nc == grid[0].size()) continue;
                    if(grid[nr][nc] == 1){
                        grid[nr][nc] = 2;
                        fresh--;
                        q.push({nr, nc});
                    }
                    else continue;
                }
            }
            time++;
        }
        if(fresh > 0) return -1;
        else return time;
    }
};
