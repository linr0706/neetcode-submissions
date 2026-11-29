class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if (nums1.size() > nums2.size()) return findMedianSortedArrays(nums2, nums1);
        int m = nums1.size(), n = nums2.size();
        int half = (m + n + 1) / 2;                 // 左半要幾個
        int left = 0, right = m;                    // nums1 切在哪：0 到 m 都可以
        while (left <= right) {
            int i = left + (right - left) / 2;      // nums1 左邊拿 i 個
            int j = half - i;                       // nums2 左邊拿 j 個
            int aLeft  = (i == 0) ? INT_MIN : nums1[i - 1];
            int aRight = (i == m) ? INT_MAX : nums1[i];
            int bLeft  = (j == 0) ? INT_MIN : nums2[j - 1];
            int bRight = (j == n) ? INT_MAX : nums2[j];

            if (aLeft <= bRight && bLeft <= aRight) {          // 切對了
                if ((m + n) % 2 == 1) return max(aLeft, bLeft);
                return ((double)max(aLeft, bLeft) + min(aRight, bRight)) / 2;
            } else if (aLeft > bRight) {
                right = i - 1;                      // nums1 左邊拿太多
            } else {
                left = i + 1;                       // nums1 左邊拿太少
            }
        }
        return 0;
    }
};
