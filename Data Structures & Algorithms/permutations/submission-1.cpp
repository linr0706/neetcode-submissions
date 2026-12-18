class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        used.assign(nums.size(), false);
        dfs(nums);
        return res;
    }

private:
    vector<vector<int>> res;
    vector<int> path;
    vector<bool> used;
    void dfs(vector<int>& nums){
        if(path.size() == nums.size()){
            res.push_back(path);
            return;
        }

        for(int i = 0; i < nums.size(); i++){
            if(used[i] == true) continue;
            path.push_back(nums[i]);
            used[i] = true;
            dfs(nums);
            used[i] = false;
            path.pop_back(); //撤銷剛剛 push 進 path 的數字
        }
    }
};