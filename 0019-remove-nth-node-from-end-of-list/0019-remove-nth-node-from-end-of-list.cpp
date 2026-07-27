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
        ListNode dummy;
        dummy.next = head;
        ListNode* node = &dummy;

        ListNode* fast = &dummy;
        for (int i = 0; i <= n; i++) {
            fast = fast->next;
        }
        while(fast) {
            node = node->next;
            fast = fast->next;
        }
        node->next = node->next->next;
        return dummy.next;
        
    }
};