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
        int ind=sizeL(head)-n;

        if(head==NULL || head->next==NULL) return NULL;

        ListNode* curr= head;
        ListNode* prev= NULL;
        while(ind--){
            prev=curr;
            curr=curr->next;
        }

        if(prev==NULL){
            return head->next;
        }

        prev->next=curr->next;
        cout<<prev->val;
        return head;

    }
};
