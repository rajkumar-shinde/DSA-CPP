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
ListNode* reverse(ListNode* head){
    ListNode* prev=NULL;
    ListNode*curr=head;
    while(curr!=NULL){
        ListNode* nextNode =curr->next;
        curr->next=prev;
        prev=curr;
        curr=nextNode ;
    }
    return prev;
}
class Solution {
public:
    void reorderList(ListNode* head) {
        ListNode*slow=head;
        ListNode*fast=head;
        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next;
            if(fast->next){
                fast=fast->next;
            }
        }
        ListNode* temp1=slow->next;
        slow->next=NULL;
        ListNode* Rhead=reverse(temp1);
        ListNode* temp2=Rhead;
        ListNode*temp=head;
        while(temp!=NULL){
            if(temp2==NULL){
                break;
            }
            ListNode* newNode=temp->next;
            ListNode* tempNode=temp2->next;
            temp->next=temp2;
            temp2->next=newNode;
            temp=temp->next->next;
            temp2=tempNode;

        }
    }
};