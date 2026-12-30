class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int m = prerequisites.size();
        vector<int> need(numCourses, 0);
        vector<int> head(numCourses, -1);    // head[b]：b 影響的第一組，-1 表示沒有
        vector<int> link(m);                 // link[e]：第 e 組的下一組
        for (int e = 0; e < m; e++) {
            int a = prerequisites[e][0], b = prerequisites[e][1];
            need[a]++;
            link[e] = head[b];               // 插到最前面，和 linked list 一樣
            head[b] = e;
        }

        vector<int> order;
        order.reserve(numCourses);
        for (int i = 0; i < numCourses; i++)
            if (need[i] == 0) order.push_back(i);

        for (int i = 0; i < (int)order.size(); i++)
            for (int e = head[order[i]]; e != -1; e = link[e]) {   // 沿著 link 一組一組走
                int y = prerequisites[e][0];
                if (--need[y] == 0) order.push_back(y);
            }

        if ((int)order.size() < numCourses) return {};   // 有課互相卡住
        return order;
    }
};
