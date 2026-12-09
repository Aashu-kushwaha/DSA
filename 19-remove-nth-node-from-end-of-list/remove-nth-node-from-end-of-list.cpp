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
        ListNode* count = head;
        int L = 0;

        while (count!= NULL) {
            L++;
            count = count->next;
        }

        if (L == n) {
            return head->next;
        }
        ListNode* temp = head;
        ListNode* prev = NULL;
        int from_front = L - n;

        while (from_front--) {
            prev = temp;
            temp = temp->next;
        }
        prev->next = temp->next;
        return head;
    }
};