class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        dfs(nums, 0);
        return res;
    }

private:
    vector<vector<int>> res;
    vector<int> path;
    void dfs(vector<int>& nums, int i){
        if(i == nums.size()){
            res.push_back(path);
            return;
        }
        //拿nums[i]
        path.push_back(nums[i]);
        dfs(nums, i + 1);
        path.pop_back(); //撤銷剛剛 push 進 path 的數字
        //不拿nums[i]
        int j = i + 1;//找下一個不同
        while(j < nums.size() && nums[j] == nums[i]){
            j++;
        }
        dfs(nums, j);
    }
};