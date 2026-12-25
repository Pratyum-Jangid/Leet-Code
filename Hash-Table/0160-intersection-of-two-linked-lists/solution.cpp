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
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        int n1=0;
        ListNode* temp1 = headA;
        while(temp1 != NULL){
            n1++;
            temp1 = temp1->next;
        }
        int n2=0;
        ListNode* temp2 = headB;
        while(temp2 != NULL){
            n2++;
            temp2 = temp2->next;
        }
        if(temp1 != temp2) return NULL;

        if(n1>n2){
            int temp = n1-n2;
            while(temp){
                temp--;
                headA = headA->next;
            }
        }
        else{
            int temp = n2-n1;
            while(temp){
                temp--;
                headB = headB->next;
            }
        }

        while(headA != headB){
            headA = headA->next;
            headB = headB->next;
        }
        return headA;
    }
};
