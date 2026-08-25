/**
 * Definition for singly-linked list.
 * struct ListListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

ListNode* reverseLinkedList(ListNode* head) {
    if (head == NULL || head->next == NULL) {
        return head;
    }
    ListNode* newhead = reverseLinkedList(head->next);
    ListNode* front = head->next;
    front->next = head;
    head->next = NULL;
    return newhead;
}

class Solution {
public:
    bool isPalindrome(ListNode* head) {
        if (head->next == NULL || head == NULL) {
            return true;
        }
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast->next != NULL && fast->next->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* newhead = reverseLinkedList(slow->next);
        ListNode* first = head;
        ListNode* second = newhead;

        while (second != NULL) {
            if (first->val != second->val) {
                reverseLinkedList(newhead);
                return false;
            }
            first = first->next;
            second = second->next;
        }
        reverseLinkedList(newhead);
        return true;
    }
};