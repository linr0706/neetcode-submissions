class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        int group = n;  //各自1組
        parent.resize(n);
        for (int i = 0; i < n; i++) parent[i] = i;   // 一開始每個人自己一組

        for (auto& e : edges) {
            int a = find(e[0]), b = find(e[1]);      // 兩邊各是哪一組的老大
            if (a != b) group--;               // 不同組，合併
            parent[a] = b;
        }
        return group;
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
