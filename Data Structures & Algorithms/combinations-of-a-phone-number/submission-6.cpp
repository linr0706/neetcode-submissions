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
    vector<string> keys = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
    void dfs(string& digits, int i){
        if(i == digits.size()){    
            res.push_back(path);
            return;
        }
        string letters = keys[digits[i] - '0'];
        for(char c : letters){
            path.push_back(c);
            dfs(digits, i + 1);
            path.pop_back();
        }
    }
};