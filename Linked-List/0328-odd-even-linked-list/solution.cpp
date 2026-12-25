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
    ListNode* oddEvenList(ListNode* head) {
        if (!head || !head->next) return head;

        ListNode* odd = head;             // Starts at 1st node
        ListNode* even = head->next;       // Starts at 2nd node
        ListNode* evenHead = even;         // Save the start of even nodes

        while (even && even->next) {
            odd->next = even->next;        // Connect odd to next odd
            odd = odd->next;               // Move odd pointer
            
            even->next = odd->next;        // Connect even to next even
            even = even->next;             // Move even pointer
        }

        odd->next = evenHead;              // Stitch odd list and even list
        return head;
    }
};
