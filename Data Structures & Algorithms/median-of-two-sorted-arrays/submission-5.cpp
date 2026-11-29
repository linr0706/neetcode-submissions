class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int total = nums1.size() + nums2.size();
        size_t i = 0, j = 0;
        int prev = 0, cur = 0;                      // 只記最後拿的兩張
        for (int k = 0; k <= total / 2; k++) {      // 拿到中間就停
            prev = cur;
            if (j == nums2.size() || (i < nums1.size() && nums1[i] <= nums2[j])) {
                cur = nums1[i++];
            } else {
                cur = nums2[j++];
            }
        }
        if (total % 2 == 1) return cur;
        return ((double)prev + cur) / 2;
    }
};
