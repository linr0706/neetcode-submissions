class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size() != n - 1) return false;
        vector<bool> seen(n, false);
        vector<vector<int>> nxt(n);
        for (auto& p : edges) {
            nxt[p[0]].push_back(p[1]);
            nxt[p[1]].push_back(p[0]);           
        }
        dfs(nxt, 0, seen);
        for(int i = 0; i < n; i++){
            if(seen[i] == false) return false;
        }
        return true;
    }
private:
    void dfs(vector<vector<int>>& nxt, int x, vector<bool>& seen){
        if (seen[x] == true) return;             // ① x 走過了
        seen[x] = true;                         // ② 標記 x
        for (int y : nxt[x]) {          // ③ 和 x 相連的每個點
            dfs(nxt, y, seen);      // ④ 去 y
        }
    }
};
