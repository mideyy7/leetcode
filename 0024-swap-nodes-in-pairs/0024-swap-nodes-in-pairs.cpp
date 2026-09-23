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
    ListNode* swapPairs(ListNode* head) {
        ListNode* dummy = new ListNode(-1, head);
        ListNode* curr = dummy;
        while (curr->next && curr->next->next) {
            ListNode* first = curr->next;
            ListNode* second = curr->next->next;
            ListNode* next = second->next;
            curr->next = second;
            second->next = first;
            first->next = next;
            curr = first;
        }
        return dummy->next;

        /*

        get 2 nodes
        first = curr.next
        secodn = curr.next.next
        curr = second.next
        swap


        */
    }
};