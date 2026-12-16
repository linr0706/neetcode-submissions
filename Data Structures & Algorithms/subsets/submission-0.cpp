class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        dfs(nums, 0);
        return res;
    }

private:
    vector<vector<int>> res;    // 所有子集
    vector<int> path;           // 目前選了哪些

    void dfs(vector<int>& nums, int i) {
        if(i == nums.size()){
            res.push_back(path);
        }
        else{
            path.push_back(nums[i]);   // 做選擇：放進去
            dfs(nums, i + 1);                // 往下走
            path.pop_back();           // 撤銷：拿出來
            dfs(nums, i + 1);                // 走「不要」那條路
        }
    }
};
