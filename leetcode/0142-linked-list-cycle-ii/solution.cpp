/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        ListNode* fast = head;
        ListNode* slow = head;



        while(fast != nullptr && fast->next != nullptr){
            slow = slow->next;
            fast = fast->next->next;

            if(fast == slow) break;
        }

        if(fast == nullptr || fast->next == nullptr) return nullptr;

        if(fast == head && slow == head) return head;

        fast = head;
        while(fast != slow){
            if(fast == slow) break;
            fast = fast->next;
            slow = slow->next;

        }

        return slow;

        
    }
};
