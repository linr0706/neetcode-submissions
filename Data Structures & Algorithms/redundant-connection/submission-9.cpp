class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        parent.resize(n + 1);
        for(int i = 0; i <= n; i++){
            parent[i];        // 只是看了一下這格，什麼都沒做
            parent[i] = i;    // 把自己的編號存進去
        }
        for(auto& e:edges){
            int a = find(e[0]), b = find(e[1]);
            if(a != b) parent[a] = b;
            else return e;
        }
        return {};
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
