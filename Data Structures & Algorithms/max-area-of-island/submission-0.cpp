class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
      int best = 0;
        for (int r = 0; r < grid.size(); r++)            // 有幾列
            for (int c = 0; c < grid[0].size(); c++)        // 有幾行
                if (grid[r][c] == 1) {                       // 這格是陸地
                    best = max(best, dfs(grid, r, c));                      
                }
        return best;                     
    }
private:
    int dfs(vector<vector<int>>& grid, int r, int c){
        if (r < 0 || r == grid.size() || c < 0 || c == grid[0].size()) return 0;      // 超出邊界
        if (grid[r][c] == 0) return 0;   // 檢查：已經是水就停
        grid[r][c] = 0;                // 動作：把這格淹掉   
        return dfs(grid, r - 1, c) + dfs(grid, r + 1, c) + dfs(grid, r, c - 1) + dfs(grid, r, c + 1) + 1;
    }
};

