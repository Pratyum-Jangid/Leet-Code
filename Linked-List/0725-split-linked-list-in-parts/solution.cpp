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
    vector<ListNode*> splitListToParts(ListNode* head, int k){
        ListNode* temp = head;
        int n =0;
        while(temp){
            temp = temp->next;
            n++;
        }
        temp = head;
        vector<ListNode*> result(k);
        int t = n/k;
        int r = n%k;
        
        for(int i=0;i<k;i++){
            int size = t + (i < r ? 1 : 0);

            result[i] = temp;
            for (int j = 1; j < size && temp; j++) {
                temp = temp->next;
            }

            if (temp) {
                ListNode* nextPart = temp->next;
                temp->next = nullptr;
                temp = nextPart;
            }
        }
        return result;
    }
};
