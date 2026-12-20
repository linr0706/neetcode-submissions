class Solution {
public:
    vector<string> generateParenthesis(int n) {
        this->n = n; //讓成員變數知道n是啥
        dfs(0,0);
        return res;
    }

private:
    vector<string> res;
    string path;
    int n;
    void dfs(int open, int close){
        if(path.size() == n * 2){
            res.push_back(path);
            return;
        }
        //拿(
        if(open < n){
            path.push_back('(');
            dfs(open + 1, close);
            path.pop_back(); //撤銷剛剛 push 進 path 的數字
        } 
        //不拿(
        if(open > close){
            path.push_back(')');
            dfs(open, close + 1);
            path.pop_back(); //撤銷剛剛 push 進 path 的數字
        }
    }
};