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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head == NULL || head->next == NULL || k == 0) return head;
        ListNode *temp,*slast,*temp1;
        int n=0;
        temp=head;
        slast=NULL;
        while(temp!=NULL){
            n++;
            temp=temp->next;
        }
        k = k % n;
        if(k == 0) return head;
        int pos=n-k;
        int p=1;
        temp=head;
        while(p!=pos){
            temp=temp->next;
            p++;
        }
        slast=temp;
        temp=temp->next;
        temp1=temp;
        while(temp1->next!=NULL){
            temp1=temp1->next;
        }
        slast->next=NULL;
        temp1->next=head;
        head=temp;

        return head;
    }
};