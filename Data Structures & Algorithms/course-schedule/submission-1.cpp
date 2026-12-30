class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> need(numCourses, 0);
        vector<vector<int>> nxt(numCourses);
        queue<int> q;
        for (auto& p : prerequisites){
            int a = p[0], b = p[1]; //先修 b，才能修 a
            need[a]++;
            nxt[b].push_back(a);
        }
        for(int i = 0; i < numCourses; i++){
            if(need[i] == 0){
                q.push(i);
            }
        }
        int count = 0; // 修了幾門
        while(!q.empty()){
            int x = q.front();
            q.pop();
            count++;
            for(int y : nxt[x]){
                need[y]--;
                if(need[y] == 0) q.push(y);
            }
        }
        return numCourses == count;
    }
};
