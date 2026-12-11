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
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        ListNode* curr = head->next;
        ListNode* prev = head;
        int firstCriticalPosition =0,currPosition=1,prevCriticalPosition =0;
        int minDistance = INT_MAX;

        while(curr->next!=NULL){
            if(curr->val<prev->val && curr->val<curr->next->val || curr->val>prev->val && curr->val>curr->next->val){
                if(prevCriticalPosition==0){
                    prevCriticalPosition = currPosition;
                    firstCriticalPosition= currPosition;
                }
                else{
                    minDistance = min(minDistance,currPosition - prevCriticalPosition);
                    prevCriticalPosition = currPosition;
                }
            }
            currPosition++;
            prev = curr;
            curr = curr->next;
        }
        if(minDistance == INT_MAX){
        return {-1,-1};
        }
        int maxDistance = prevCriticalPosition - firstCriticalPosition;
        return {minDistance , maxDistance};
    }
};