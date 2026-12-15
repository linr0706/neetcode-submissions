class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int cnt[26] = {0};
        for (char c : tasks) cnt[c - 'A']++;
        int maxFreq = *max_element(cnt, cnt + 26);           // 最多的任務出現幾次
        int maxCount = count(cnt, cnt + 26, maxFreq);        // 有幾種任務並列最多
        int frame = (maxFreq - 1) * (n + 1) + maxCount;      // 骨架：(框數) × (框寬) + 最後一行
        return max((int)tasks.size(), frame);                // 框塞不下 → 完全不用閒置
    }
};
