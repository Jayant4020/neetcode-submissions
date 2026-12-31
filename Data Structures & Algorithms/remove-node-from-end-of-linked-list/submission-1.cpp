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
    int sizeL(ListNode* head){
        int ans=0;
        while(head!=NULL){
            head=head->next;
            ans++;
        }
        return ans;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        // int ind=sizeL(head)-n;
        n--;
        if(head==NULL || head->next==NULL) return NULL;

        ListNode* curr= head;
        ListNode* tmp= head;
        ListNode* prev= NULL;
        while(n--){
            tmp=tmp->next;
        }
        while(tmp->next!=NULL){
            prev=curr;
            curr=curr->next;
            tmp=tmp->next;
        }

        if(prev==NULL){
            return head->next;
        }

        prev->next=curr->next;
        return head;

    }
};
