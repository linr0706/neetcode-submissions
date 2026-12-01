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
        int size = 0;
        ListNode* tel = head;
        ListNode dummy(0);
        dummy.next = head;
        ListNode* cur = &dummy; //&dummy 是「指向 dummy 的指標」

        while(tel != nullptr){
            size++;
            tel = tel->next;
        }

        for(int i = 0; i < size - n; i++){
            cur = cur->next;
        }
        cur->next = cur->next->next;

        return dummy.next;
    }
};
