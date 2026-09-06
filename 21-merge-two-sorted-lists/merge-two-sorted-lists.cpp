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
        if (list1 == NULL && list2 == NULL) {
            return list1;
        }
        if (list1 == NULL) {
            return list2;
        }
        if (list2 == NULL) {
            return list1;
        }
        ListNode* t1 = list1;
        ListNode* t2 = list2;
        ListNode* dummy = new ListNode(-1, NULL);
        ListNode* temp = dummy;
        while (t1 != NULL && t2 != NULL) {
            if (t1->val <= t2->val) {
                temp->next = t1;
                temp = temp->next;
                t1 = t1->next;
                temp->next = NULL;
            } else {
                temp->next = t2;
                temp = temp->next;
                t2 = t2->next;
                temp->next = NULL;
            }
        }
        if (t1 != NULL)
            temp->next = t1;
        else
            temp->next = t2;
        ListNode* head = dummy->next;
        dummy->next = NULL;
        delete dummy;

        return head;
    }
};