class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int total = nums1.size() + nums2.size();
        int res = 0;
        vector<int> merged;     //第三疊，一開始是空的
        size_t i = 0;
        size_t j = 0;
        
        for (int k = 0; k < total; k++) {
            if(j == nums2.size() || (i < nums1.size() && nums1[i] <= nums2[j])){
                merged.push_back(nums1[i]);
                i++;
            }
            else{
                merged.push_back(nums2[j]);
                j++;
            }
        }
        if (total % 2 == 1){
            return merged[total/2];
        }
        else{
            return ((double) (merged[total/2 - 1] + merged[total/2]) / 2);
        }
    }
};
