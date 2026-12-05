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
    ListNode* reverseKGroup(ListNode* head, int k) {
        // 先數總長度，就知道有幾組要反轉，不用每組都先往前探 k 步
        int length = 0;
        for (ListNode* p = head; p; p = p->next) length++;

        ListNode dummy(0);
        dummy.next = head;
        ListNode* groupPrev = &dummy;

        for (int g = 0; g < length / k; g++) {      // 只處理完整的組
            ListNode* first = groupPrev->next;      // 反轉後會變成這組的尾巴
            ListNode* prev = nullptr;
            ListNode* cur = first;
            for (int i = 0; i < k; i++) {           // 反轉剛好 k 個
                ListNode* next = cur->next;
                cur->next = prev;
                prev = cur;
                cur = next;
            }
            // 反轉後：prev 是新的頭，cur 是下一組的開頭
            groupPrev->next = prev;
            first->next = cur;
            groupPrev = first;
        }
        return dummy.next;
    }
};
