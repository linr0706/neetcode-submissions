class Twitter {
public:
    void postTweet(int userId, int tweetId) {
        auto& t = tweets[userId];
        t.push_back({time++, tweetId});
        if (t.size() > 10) t.pop_front();             // 每人只留最新 10 則：動態牆最多也只用到 10 則
    }

    vector<int> getNewsFeed(int userId) {
        priority_queue<tuple<int, int, int, int>> pq;
        auto addUser = [&](int u) {
            auto it = tweets.find(u);                 // find：查不到不會自動建立空的項目
            if (it == tweets.end()) return;
            int i = it->second.size() - 1;
            pq.push({it->second[i].first, it->second[i].second, u, i});
        };
        addUser(userId);
        auto f = follows.find(userId);
        if (f != follows.end())
            for (int u : f->second) addUser(u);       // 直接走訪名單，不另外複製成 vector
        vector<int> res;
        res.reserve(10);
        while (!pq.empty() && res.size() < 10) {
            auto [tm, id, u, i] = pq.top();
            pq.pop();
            res.push_back(id);
            if (i > 0) {
                auto& t = tweets[u];
                pq.push({t[i - 1].first, t[i - 1].second, u, i - 1});
            }
        }
        return res;
    }

    void follow(int followerId, int followeeId) {
        follows[followerId].insert(followeeId);
    }

    void unfollow(int followerId, int followeeId) {
        auto f = follows.find(followerId);
        if (f != follows.end()) f->second.erase(followeeId);
    }

private:
    int time = 0;
    unordered_map<int, deque<pair<int, int>>> tweets;  // deque：前後都能快速刪加
    unordered_map<int, unordered_set<int>> follows;
};
