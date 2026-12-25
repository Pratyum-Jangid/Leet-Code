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
    ListNode* merge(ListNode* head, ListNode* t) {
        ListNode dummy(0);
        ListNode* temp = &dummy;
        ListNode* s = head;

        while (s && t) {
            if (s->val <= t->val) {
                temp->next = s;
                s = s->next;
            }
            else {
                temp->next = t;
                t = t->next;
            }

            temp = temp->next;
        }

        if (s)
            temp->next = s;

        if (t)
            temp->next = t;

        return dummy.next;
    }

    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.size() == 0) return {};
        ListNode* result = lists[0];
        int n = lists.size();
        for(int i=1;i<n;i++){
            result = merge(result, lists[i]);
        }
        return result;
    }
};
