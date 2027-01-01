class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> dict(wordList.begin(), wordList.end());
        if (dict.count(endWord) == 0) return 0;

        unordered_set<string> a = {beginWord}, b = {endWord};   // 兩頭各一圈
        dict.erase(beginWord);
        dict.erase(endWord);
        int step = 1;

        while (!a.empty()) {
            if (a.size() > b.size()) swap(a, b);   // 每次只擴張比較小的那一圈
            step++;
            unordered_set<string> next;

            for (string w : a) {
                for (int i = 0; i < w.size(); i++) {
                    char old = w[i];
                    for (char c = 'a'; c <= 'z'; c++) {
                        w[i] = c;
                        if (b.count(w)) return step;         // 碰到另一頭，接起來了
                        if (dict.erase(w)) next.insert(w);   // 刪成功 = 原本在字典裡
                    }
                    w[i] = old;                              // 改回來，再換下一格
                }
            }
            swap(a, next);
        }
        return 0;
    }
};
