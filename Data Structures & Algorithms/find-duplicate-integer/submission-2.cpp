class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        // 對「答案的值」做二分：答案在 1 ~ n 之間
        int left = 1, right = nums.size() - 1;
        while (left < right) {
            int mid = left + (right - left) / 2;
            // 數一數有幾個數字 <= mid
            int count = 0;
            for (int x : nums) {
                if (x <= mid) count++;
            }
            // 沒有重複的話，<= mid 的數字最多 mid 個
            // 超過 mid 個，代表重複的數字在 1 ~ mid 裡
            if (count > mid) right = mid;
            else left = mid + 1;
        }
        return left;
    }
};
