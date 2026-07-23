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
    void reorderList(ListNode* head) {
        if (!head) return;
        ListNode* slow = head;
        ListNode* fast = head;
        int count = 0;
        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
            count++;
        }

        // 1 -> 2 -> 3 -> 4 -> 5 -> 6 -> NULL. EVEN....slow stops at 4 fast stops at NULL
        // 1 -> 2 -> 3 -> 4 -> 5 -> NULL. ODD.   SLOW STOPS AT 3 FAST ENDS AT 5

        stack<ListNode*> st;
        while (slow) {
            st.push(slow);
            slow = slow->next;
        }

        ListNode* curr = head;
        while(count) {
            ListNode* temp = curr->next;
            curr->next = st.top(); st.pop();
            curr->next->next = temp;
            curr = temp;
            count--;
        }
        curr->next = nullptr;


   

        
    }
};