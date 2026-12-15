class Twitter {
public:
    Twitter() {
        
    }
    
    void postTweet(int userId, int tweetId) { // userId 發一則推文
        tweets[userId].push_back({time, tweetId});                    // ① 存 {時間, 推文 id}
        time++;                                               // ② 時間往前走
    }
    
    vector<int> getNewsFeed(int userId) { // 回傳最新的 10 則推文 id（由新到舊）
        priority_queue<tuple<int, int, int, int>> pq;     // 最大堆：{時間, 推文 id, 使用者, 索引}
        vector<int> users(follows[userId].begin(), follows[userId].end());
        users.push_back(userId);                          // 自己的推文也要算
        for (int u : users) {
            auto& t = tweets[u];                          // u 的推文，越後面越新 ; & 讓 t 直接指向原本那個 vector，不會複製一份
            if (!t.empty()) {
                int i = t.size() - 1;;                              // ③ 最新那則的索引
                pq.push({t[i].first, t[i].second, u, i});
            }
        }
        vector<int> res;
        while (!pq.empty() && res.size() < 10) {                              // ④ 堆還有東西，而且還不到 10 則
            auto [tm, id, u, i] = pq.top();  //把 tuple 的四個值一次拆成四個變數
            pq.pop();
            res.push_back(id);
            if (i > 0) {                                    // ⑤ u 還有更舊的推文嗎？
                auto& t = tweets[u];
                pq.push({t[i - 1].first, t[i - 1].second, u, i - 1});
            }
        }
        return res;
    }
    
    void follow(int followerId, int followeeId) { // followerId 追蹤 followeeId
        follows[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) { // 取消追蹤
        follows[followerId].erase(followeeId);
    }

private:
    int time = 0;
    unordered_map<int, vector<pair<int, int>>> tweets;     // 使用者 → 推文列表 {時間, 推文 id}
    unordered_map<int, unordered_set<int>> follows;        // 使用者 → 追蹤的人
};
