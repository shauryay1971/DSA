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

    void remove(ListNode *prev ,ListNode *temp,int val){

        if(temp==NULL){
            return;
        }
        if(temp->val==val){
            prev->next=temp->next;

            remove(prev,temp->next,val);//prev does not change on trigger case
            //on trigger case temp->next will work as we do not cut the connection bw the deleted node and the node to its right we just go over
            
            
        }
        remove(temp,temp->next,val);//this only works on non trigger case

    }

    ListNode* removeElements(ListNode* head, int val) {

        while(head!=NULL && head->val==val){
            head=head->next;
        }

        remove(NULL,head,val);
        return head;
        
    }
};