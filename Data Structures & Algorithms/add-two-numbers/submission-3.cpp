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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode dummy(0);
        ListNode* tail = &dummy;
        int carry = 0;
        while (l1 || l2 || carry) {
            int sum = carry;
            ListNode* reuse = nullptr;                   // 這一位要沿用的舊節點
            if (l1) { sum += l1->val; reuse = l1; l1 = l1->next; }
            if (l2) { sum += l2->val; if (!reuse) reuse = l2; l2 = l2->next; }
            carry = sum / 10;
            if (!reuse) reuse = new ListNode(0);         // 只有最後的進位需要新節點
            reuse->val = sum % 10;                       // 直接改舊節點的值（會改到輸入）
            tail->next = reuse;
            tail = reuse;
        }
        tail->next = nullptr;                            // 舊節點原本的 next 要斷開
        return dummy.next;
    }
};
