class Solution {
public:
    vector<vector<string>> partition(string s) {
        dfs(s, 0);
        return res;
    }
private:
    vector<vector<string>> res;
    vector<string> path;
    bool isPal(string& s, int l, int r) {
        while (l < r) {                      // 兩個指標還沒碰頭
            if (s[l] != s[r]) return false;         // 兩端字元不一樣
            l++;
            r--;
        }
        return true;
    }
    void dfs(string& s, int start){
        if(start == s.size()){    // 整個字串都切完了
            res.push_back(path);
            return;
        }
        for(int end = start; end < s.size(); end++){
            if (!isPal(s, start, end)) continue; // s[start..end] 不是回文就跳過
            path.push_back(s.substr(start, end - start + 1));
            dfs(s, end + 1);
            path.pop_back();
        }
    }
};
