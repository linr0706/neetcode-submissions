class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        dfs(candidates, 0, target);
        return res;
    }

private:
    vector<vector<int>> res;
    vector<int> path;
    void dfs(vector<int>& candidates, int i, int remain){
        if(remain == 0){
            res.push_back(path);
            return;
        }
        else if(i == candidates.size() || candidates[i] > remain) return;
        //拿candidates[i]
        path.push_back(candidates[i]);
        dfs(candidates, i + 1, remain - candidates[i]);
        path.pop_back(); //撤銷剛剛 push 進 path 的數字
        //不拿candidates[i]
        int j = i + 1;
        while(j < candidates.size() && candidates[j] == candidates[i]){
            j++;
        }
        dfs(candidates, j, remain);
    }
};