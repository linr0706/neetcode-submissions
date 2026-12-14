class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> pq;        
        for (int i = 0; i < nums.size(); i++) {
            pq.push(nums[i]);                             // ② 放進一個 pair
            if (pq.size() > k){
                pq.pop();                        // ③ 超過 k 個就踢掉
            }
        }
        return pq.top();
    }
};
