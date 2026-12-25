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
        ListNode *slow = head;
        ListNode *fast = head;
        int loop = 0;
        while (fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;

            if (slow == fast){
                loop = 1;
                break;
            }
        }
        if(loop == 0) return NULL;
        ListNode* ptr = head;
        while(ptr != slow){
            slow = slow->next;
            ptr = ptr->next;
        }
        return ptr;
    }
};
