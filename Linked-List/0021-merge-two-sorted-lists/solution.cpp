class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        // Create a dummy node to act as the start of the merged list
        ListNode dummy(0);
        ListNode* tail = &dummy;

        // While neither list is empty
        while (list1 != nullptr && list2 != nullptr) {
            if (list1->val < list2->val) {
                tail->next = list1;    // Append list1's node
                list1 = list1->next;  // Move list1 forward
            } else {
                tail->next = list2;    // Append list2's node
                list2 = list2->next;  // Move list2 forward
            }
            tail = tail->next;        // Move the tail pointer forward
        }

        // If one list is not empty, append the rest of it
        if (list1 != nullptr) {
            tail->next = list1;
        } else {
            tail->next = list2;
        }

        // Return the next of dummy node which is the head of merged list
        return dummy.next;
    }
};
