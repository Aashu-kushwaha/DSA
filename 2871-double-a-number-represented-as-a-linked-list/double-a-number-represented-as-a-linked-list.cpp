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
            if(head==NULL ||head->next==NULL){
                return head;
            }
            ListNode* last = reverse(head->next);
            head->next->next = head;
            head->next = NULL;
            return last;
        }
    ListNode* doubleIt(ListNode* head) {
        head = reverse(head);
        ListNode* lastNode = NULL;
        ListNode* curr = head;
        int carry = 0;
        while(curr!=NULL){
            int num = curr->val*2 + carry;
            curr->val = num%10;
            carry = num/10;
            lastNode = curr;
            curr = curr->next;
        }
        if(carry!=0){
            ListNode* temp = new ListNode(carry);
            lastNode->next = temp;
            temp->next = NULL;
        }
       return reverse(head);
    }
};