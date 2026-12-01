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
    void reorderList(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast->next != nullptr && fast->next->next != nullptr) {
            slow = slow->next;          // 走 1 步
            fast = fast->next->next;    // 走 2 步
        }
        
        ListNode* big = slow->next;
        slow->next = nullptr;
        
        ListNode* prev = nullptr;
        while(big != nullptr){ //head變成prev
            ListNode* tel = big -> next;
            big -> next = prev;
            prev = big;
            big  = tel;
        }

        while(head != nullptr && prev != nullptr){
            ListNode* tel1 = head->next;
            ListNode* tel2 = prev->next;
            head->next = prev;
            prev->next = tel1;
            head = tel1;
            prev = tel2;
        }
    }
};
