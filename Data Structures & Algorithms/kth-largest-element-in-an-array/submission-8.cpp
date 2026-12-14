class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        nth_element(nums.begin(), nums.begin() + k - 1, nums.end(), greater<int>());  // 由大到小，第 k 大放到索引 k-1
        return nums[k - 1];
    }
};
