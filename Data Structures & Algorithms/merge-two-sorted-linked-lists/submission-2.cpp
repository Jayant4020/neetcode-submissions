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
        ListNode* tmp1=list1;
        ListNode* tmp2=list2;

        if(tmp1==NULL) return tmp2;
        if(tmp2==NULL) return tmp1;
        
        ListNode* dnode=new ListNode(-1);
        ListNode* curr=dnode;

        while(tmp1!=NULL && tmp2!=NULL){
            if(tmp1->val<=tmp2->val){
                curr->next=tmp1;
                curr=tmp1;
                tmp1=tmp1->next;
            }
            else{
                curr->next=tmp2;
                curr=tmp2;
                tmp2=tmp2->next;
            }
        }
        if(tmp1==NULL && tmp2!=NULL){
            curr->next=tmp2;
        }
        else if(tmp2==NULL && tmp1!=NULL){
            curr->next=tmp1;
        }
        return dnode->next;

    }
};
