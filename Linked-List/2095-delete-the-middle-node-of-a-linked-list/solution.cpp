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
    ListNode* deleteMiddle(ListNode* head) {
        struct ListNode* temp = head;
        int n=0;
        while(temp){
            temp = temp->next;
            n++;
        }
        struct ListNode* e = NULL;
        if (n == 1) return e;
        int mid = n/2-1;
        temp = head;
        while(mid--){
            head = head->next;
        }
        head->next = head->next->next;
        head = temp;
        return head;
    }
};
