class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> dict(wordList.begin(), wordList.end());
        if (dict.count(endWord) == 0) return 0;

        queue<string> q;
        q.push(beginWord);
        int step = 1;

        while (!q.empty()) {
            int size = q.size();
            while (size--) {
                string w = q.front(); q.pop();
                if (w == endWord) return step;            // 1. 找到終點了

                for (int i = 0; i < w.size(); i++) {
                    string t = w;                // 每一格都重新複製
                    for (char c = 'a'; c <= 'z'; c++) {
                        t[i] = c;
                        if (dict.count(t) == 1) {      // 2. t 在字典裡
                            q.push(t);                 // 3. 放進 queue
                            dict.erase(t);                 // 4. 從字典刪掉
                        }
                    }
                }
            }
            step++;                                 // 5. 一圈跑完
        }
        return 0;                              // 6. 走不到
    }
};
