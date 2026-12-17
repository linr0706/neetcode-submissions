class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        dfs(nums, 0, target);
        return res;
    }

private:
    vector<vector<int>> res;
    vector<int> path;
    void dfs(vector<int>& nums, int i, int remain){
        if(remain == 0){
            res.push_back(path);
            return;
        }
        else if(remain < 0 || i == nums.size()) return;
        //拿nums[i]
        path.push_back(nums[i]);
        dfs(nums, i, remain - nums[i]);
        path.pop_back(); //撤銷剛剛 push 進 path 的數字
        //不拿nums[i]
        dfs(nums, i + 1, remain);
    }
};
