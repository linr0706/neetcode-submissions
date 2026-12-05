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
        ListNode dummy(0);
        dummy.next = head;
        ListNode* groupPrev = &dummy;
        
        while(ListNode* kth = groupPrev){
            for (int i = 0; i < k && kth != nullptr; i++) {
                kth = kth->next;
            }
            if (kth == nullptr) break;      // 不滿 k 個，剩下的不用動
            ListNode* groupNext = kth->next; 

            ListNode* cur = groupPrev->next;
            ListNode* prev = groupNext;
            while (cur != groupNext) {
                ListNode* tel = cur->next;
                cur->next = prev;
                prev = cur;
                cur = tel;
            }

            ListNode* first = groupPrev->next;   // ① 先存舊的第一個（這組反轉後的尾巴）
            groupPrev->next = kth;               // ② 你已經寫好的
            groupPrev = first;                   // ③ 移到這組的尾巴，下一輪處理下一組
        }
        return dummy.next;
    }
};
