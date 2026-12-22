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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int total=0;
        ListNode *temp=head,*node=head,*slast;
        while(total!=n){
            total++;
            temp=temp->next;
        }
        if(temp == NULL){
            return head->next;
        }
        while(temp!=NULL){
            slast=node;
            node=node->next;
            temp=temp->next;
        }
        slast->next=node->next;
        node->next=NULL;
        return head;

        }
};
