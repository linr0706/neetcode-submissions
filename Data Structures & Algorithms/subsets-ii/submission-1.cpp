class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> res = {{}};
        int prevSize = 0;
        for (int i = 0; i < (int)nums.size(); i++) {
            // 跟前一個相同 → 只擴充上一輪「新增」的那批，避免重複
            int start = (i > 0 && nums[i] == nums[i - 1]) ? prevSize : 0;
            prevSize = res.size();
            for (int k = start; k < prevSize; k++) {
                res.push_back(res[k]);           // 複製一份
                res.back().push_back(nums[i]);   // 在複製品後面加上 nums[i]
            }
        }
        return res;
    }
};