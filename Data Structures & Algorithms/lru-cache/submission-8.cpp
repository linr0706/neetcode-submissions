class LRUCache {
public:
    LRUCache(int capacity) : cap(capacity) {}

    int get(int key) {
        auto it = map.find(key);
        if (it == map.end()) return -1;
        items.splice(items.begin(), items, it->second);   // 把這個節點搬到最前面，O(1)
        return it->second->second;
    }

    void put(int key, int value) {
        auto it = map.find(key);
        if (it != map.end()) {
            it->second->second = value;
            items.splice(items.begin(), items, it->second);
            return;
        }
        if ((int)map.size() == cap) {
            map.erase(items.back().first);          // 最後一個是最久沒用的
            items.pop_back();
        }
        items.emplace_front(key, value);
        map[key] = items.begin();
    }

private:
    int cap;
    list<pair<int, int>> items;                              // 雙向串列：(key, value)，前面是最近用過的
    unordered_map<int, list<pair<int, int>>::iterator> map;  // key → 在串列中的位置
};
