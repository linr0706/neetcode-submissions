class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if ((int)edges.size() != n - 1) return false;
        parent.resize(n);
        for (int i = 0; i < n; i++) parent[i] = i;   // 一開始每個人自己一組

        for (auto& e : edges) {
            int a = find(e[0]), b = find(e[1]);      // 兩邊各是哪一組的老大
            if (a == b) return false;                // 已經同一組，再連就會變成環
            parent[a] = b;                           // 不同組，合併
        }
        return true;
    }

private:
    vector<int> parent;                              // parent[x]：x 的上一層是誰

    int find(int x) {                                // 一直往上找，找到老大為止
        while (parent[x] != x) {
            parent[x] = parent[parent[x]];           // 順便跳過一層，下次更快
            x = parent[x];
        }
        return x;
    }
};
