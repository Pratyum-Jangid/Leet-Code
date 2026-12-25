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
    ListNode* reverseEvenLengthGroups(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;
        int groupSize = 1;

        while (curr) {
            ListNode* temp = curr;
            int len = 0;

            while (temp && len < groupSize) {
                temp = temp->next;
                len++;
            }

            if (len % 2 == 0) {
                ListNode* groupStart = curr;
                ListNode* nextGroup = temp;

                ListNode* p = nextGroup;
                ListNode* c = curr;

                while (c != nextGroup) {
                    ListNode* nxt = c->next;
                    c->next = p;
                    p = c;
                    c = nxt;
                }
                if (prev)
                    prev->next = p;
                curr = nextGroup;
                prev = groupStart;
            }
            else {
                while (curr != temp) {
                    prev = curr;
                    curr = curr->next;
                }
            }
            groupSize++;
        }
        return head;
    }
};
