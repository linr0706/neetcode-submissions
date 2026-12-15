class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int cnt[26] = {0};                        // 26 格全部設成 0
        for (char c : tasks) cnt[c - 'A']++;                 // ① 計數

        priority_queue<int> pq;                   // 最大堆：每種任務剩幾次
        for (int i = 0; i < 26; i++) {
            if (cnt[i] > 0) pq.push(cnt[i]);                // ② 有出現過的才放進去
        }

        queue<pair<int, int>> cool;               // 冷卻中：{剩餘次數, 可以再做的時間點}
        int time = 0;
        while (!pq.empty() || !cool.empty()) {                      // ③ 堆或冷卻佇列還有東西就繼續
            time++;
            if (!pq.empty()) {
                int c = pq.top();
                pq.pop();
                c--;                              // 做了一次
                if (c != 0) cool.push({c, time + n});   // ④ 還沒做完 → 去冷卻，什麼時候能再做？
            }
            if (!cool.empty() && cool.front().second == time) {           // ⑤ 冷卻最前面的時間到了嗎？
                pq.push(cool.front().first);      // 先用 cool.front() 拿到最前面那個 pair
                cool.pop();
            }
        }
        return time;
    }
};