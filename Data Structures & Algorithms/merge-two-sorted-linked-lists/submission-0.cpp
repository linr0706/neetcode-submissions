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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode dummy(0);
        ListNode* tail = &dummy;
        while(list1 != nullptr && list2 != nullptr){
            if (list1->val <= list2->val) {
                tail->next = list1;     // ② 接到結果後面
                list1 = list1->next;    // ④ list1 往前走一步
            } 
            else { // 從 list2 拿
                tail->next = list2;
                list2 = list2->next;
            }
            tail = tail->next;          // ③ tail 移到剛接上的節點
        }
        if(list1 != nullptr){
            tail->next = list1;
        }
        else{
            tail->next = list2;
        }
        return dummy.next; //-> 只能用在指標上。dummy 宣告時沒有 *，所以要用 .
    }
};
