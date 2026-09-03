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
ListNode* reverse(ListNode*& head) {
    ListNode* prev = NULL;
    ListNode* temp = head;
    while (temp != NULL) {
        ListNode* curr = temp->next;
        temp->next = prev;
        prev = temp;
        temp = curr;
    }
    return prev;
}
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        l1 = reverse(l1);
        l2 = reverse(l2);
        ListNode* temp1 = l1;
        ListNode* temp2 = l2;
        int carry = 0;
        int sum = 0;

        ListNode* head = new ListNode(0, NULL);
        ListNode* temp = head;

        while (temp1 != NULL || temp2 != NULL) {
            int val1 = 0;
            int val2 = 0;

            if (temp1 != NULL) {
                val1 = temp1->val;
            }
            if (temp2 != NULL) {
                val2 = temp2->val;
            }

            sum = val1 + val2 + carry;

            temp->val = sum % 10;
            carry = sum / 10;
            if (temp1 != NULL) {
                temp1 = temp1->next;
            }
            if (temp2 != NULL) {
                temp2 = temp2->next;
            }
            if (temp1 != NULL || temp2 != NULL || carry != 0) {
                temp->next = new ListNode(0);
                temp = temp->next;
            }
        }
        if (carry != 0) {
            temp->val = carry;
        }
        return reverse(head);
    }
};