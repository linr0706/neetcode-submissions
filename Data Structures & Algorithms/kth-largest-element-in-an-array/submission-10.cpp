class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int left = 0, right = nums.size() - 1;
        int target = k - 1;                                     // 由大到小排時，答案的索引
        while (true) {
            int pivot = nums[left + rand() % (right - left + 1)];   // 隨機挑基準，避免最壞情況
            int lt = left, i = left, gt = right;
            while (i <= gt) {                                   // 三向切分：> pivot | == pivot | < pivot
                if (nums[i] > pivot) swap(nums[lt++], nums[i++]);
                else if (nums[i] < pivot) swap(nums[i], nums[gt--]);
                else i++;
            }
            // 現在 [left, lt) 都 > pivot，[lt, gt] 都 == pivot，(gt, right] 都 < pivot
            if (target < lt) right = lt - 1;                    // 答案在「比 pivot 大」那一區
            else if (target > gt) left = gt + 1;                // 答案在「比 pivot 小」那一區
            else return pivot;                                  // 答案落在「等於 pivot」那一區
        }
    }
};
