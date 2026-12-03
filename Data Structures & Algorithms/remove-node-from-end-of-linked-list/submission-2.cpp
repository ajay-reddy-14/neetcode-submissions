
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode*curr=head;
        ListNode*temp=head;
        int len=0;
        while(curr!=nullptr){
            len+=1;
            curr=curr->next;
        }
        int l2=len-n;
        if(l2>0){
            for(int i=1;i<l2;i++){
                temp=temp->next;
            }
            ListNode* del=temp->next;
            temp->next=temp->next->next;
            delete del;

            return head;
        }
        else{
            return head->next;
        }


    }
};
