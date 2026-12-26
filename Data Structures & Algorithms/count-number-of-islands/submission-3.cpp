class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int count = 0;
        for (int r = 0; r < grid.size(); r++)            // 有幾列
            for (int c = 0; c < grid[0].size(); c++)        // 有幾行
                if (grid[r][c] == '1') {                       // 這格是陸地
                    count++;                         // 島數 +1
                    dfs(grid, r, c);                         // 從這格開始淹掉整座島
                }
        return count;                              // 
    }
private:
    void dfs(vector<vector<char>>& grid, int r, int c){
        if (r < 0 || r == grid.size() || c < 0 || c == grid[0].size()) return;      // 超出邊界
        if (grid[r][c] == '0') return;   // 檢查：已經是水就停
        grid[r][c] = '0';                // 動作：把這格淹掉   
        dfs(grid, r - 1, c);
        dfs(grid, r + 1, c);
        dfs(grid, r, c - 1);
        dfs(grid, r, c + 1);
    }
};
