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
    ListNode* partition(ListNode* head, int x) {
        ListNode*temp=head;
        ListNode*dummy1=new ListNode(-1);
        ListNode*first=dummy1;
        ListNode*dummy2=new ListNode(-1);
        ListNode*sec=dummy2;
        while(temp!=NULL){
            if(temp->val < x){
                first->next=temp;
                first=temp;
            }
            else{
                sec->next=temp;
                sec=temp;
            }
            temp=temp->next;
        }
        first->next=dummy2->next;
        sec->next=NULL;
        head=dummy1->next;
        delete dummy1;
        delete dummy2;
        return head;
    }
};