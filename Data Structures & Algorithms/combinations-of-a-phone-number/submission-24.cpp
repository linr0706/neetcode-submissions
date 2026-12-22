class Solution {
public:
    vector<string> letterCombinations(string digits) {
        if(digits.empty()) return {};
        dfs(digits, 0);
        return res;
    }
private:
    vector<string> res;
    string path;
    inline static const vector<string> keys = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"}; // static：所有物件共用一份，不用每次呼叫都重建對照表
    void dfs(string& digits, int i){
        if(i == digits.size()){    
            res.push_back(path);
            return;
        }
        const string& letters = keys[digits[i] - '0']; // 參考，不複製字串
        for(char c : letters){
            path.push_back(c);
            dfs(digits, i + 1);
            path.pop_back();
        }
    }
};