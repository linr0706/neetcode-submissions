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
    ListNode* reverseList(ListNode* head) {
        if (head == nullptr || head->next == nullptr) return head;   // ① 空的或只剩一個
        ListNode* newHead = reverseList(head->next);                 // ② 先把後面反轉好
        head->next->next = head;                                      // ③ 讓下一個指回自己
        head->next = nullptr;                                         // ④ 自己先指向空
        return newHead;
    }
};
