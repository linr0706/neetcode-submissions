class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq(stones.begin(), stones.end());   // 最大堆，一開始就放好所有石頭
        while (pq.size() >= 2) {                         // ① 還有至少兩顆就繼續撞
            int tel1 = pq.top();                      // ② 最重的
            pq.pop();
            int tel2 = pq.top();                      // ③ 第二重的
            pq.pop();
            if ((tel1 - tel2) > 0) pq.push(tel1 - tel2);            // ④ 不一樣重才放回差值
        }
        return (pq.size() == 0)? 0 : pq.top();                           // ⑤ 空的回傳 0，否則回傳剩下那顆
    }
};