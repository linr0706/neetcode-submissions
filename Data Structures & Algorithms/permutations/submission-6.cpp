class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        int total = 1;
        for (int k = 2; k <= (int)nums.size(); k++) total *= k;
        res.reserve(total);                  // 答案剛好 n! 個，先配好空間
        dfs(nums, 0);
        return res;
    }

private:
    vector<vector<int>> res;

    void dfs(vector<int>& nums, int start) {
        if (start == (int)nums.size()) { res.push_back(nums); return; }
        for (int j = start; j < (int)nums.size(); j++) {
            swap(nums[start], nums[j]);      // 把 nums[j] 放到位置 start
            dfs(nums, start + 1);            // [0, start] 已固定，排後面的
            swap(nums[start], nums[j]);      // 換回來 = unchoose
        }
    }
};
