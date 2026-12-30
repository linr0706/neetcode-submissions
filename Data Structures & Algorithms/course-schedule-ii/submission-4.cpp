class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> need(numCourses, 0);         // 還有幾門先修課沒修
        vector<vector<int>> nxt(numCourses);     // 修完 x 會影響哪些課
        for (auto& p : prerequisites) {
            need[p[0]]++;                        // p[0] 是後修
            nxt[p[1]].push_back(p[0]);           // p[1] 是先修
        }

        vector<int> order;                       // 修課順序，同時當 queue 用
        order.reserve(numCourses);               // 先要numCourses格空間
        for (int i = 0; i < numCourses; i++)
            if (need[i] == 0) order.push_back(i);

        for (int i = 0; i < (int)order.size(); i++)
            for (int y : nxt[order[i]])
                if (--need[y] == 0) order.push_back(y);   // 先減 1，再看是不是 0

        if(order.size() == numCourses) return order;
        else return {};
    }
};
