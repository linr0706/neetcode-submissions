/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode dummy(0);
        dummy.next = head;
        ListNode* slow = &dummy;
        ListNode* fast = &dummy;

        // fast 先走 n 步，讓兩人之間隔 n 個節點
        for (int i = 0; i < n; i++) {
            fast = fast->next;
        }

        // 一起走，直到 fast 停在最後一個節點
        // 這時 slow 剛好在「要刪的節點」前面
        while (fast->next) {
            slow = slow->next;
            fast = fast->next;
        }

        slow->next = slow->next->next;   // 跳過要刪的節點
        return dummy.next;               // 頭可能被刪掉，所以回傳 dummy.next
    }
};
