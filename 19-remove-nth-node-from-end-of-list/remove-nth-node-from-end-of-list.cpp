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
ListNode* reverse(ListNode* head) {
    ListNode* prev = NULL;
    ListNode* curr = head;
    while (curr != NULL) {
        ListNode* newNode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = newNode;
    }
    return prev;
}
ListNode* removeNode(ListNode* head, int n) {

    if (n == 1) {
        ListNode* temp = head;
        head = head->next;
        delete temp;
        return head;
    }
    ListNode* curr = head;
    ListNode* prev = curr;

    while (n > 1) {
        prev = curr;
        curr = curr->next;
        n--;
    }
    prev->next = curr->next;
    return head;
}
    class Solution {
    public:
        ListNode* removeNthFromEnd(ListNode* head, int n) {
            ListNode* temp = reverse(head);
            ListNode* temp1 = removeNode(temp, n);
            ListNode* temp3=reverse(temp1);
            return temp3;
        }
    };