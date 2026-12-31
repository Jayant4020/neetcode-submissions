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
    ListNode* reverse(ListNode* head){
        ListNode* curr=head;
        ListNode* prev=NULL;

        while(curr!=NULL){
            ListNode* tmp = curr->next;
            curr->next=prev;
            prev=curr;
            curr=tmp;
        }
        return prev;
    }
    void reorderList(ListNode* head) {
        if(head==NULL || head->next==NULL) return;

        ListNode* slow=head;
        ListNode* fast=head->next;

        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
        }

        ListNode* tmp2=slow->next;
        slow->next=NULL;
        ListNode* tmp1=head;
        tmp2 = reverse(tmp2);
        
        while(tmp1!=NULL && tmp2!=NULL){
            ListNode* tfst = tmp1->next;
            ListNode* tsec = tmp2->next;

            tmp1->next=tmp2;
            tmp2->next=tfst;

            tmp1=tfst;
            tmp2=tsec;
        }


    }
};
