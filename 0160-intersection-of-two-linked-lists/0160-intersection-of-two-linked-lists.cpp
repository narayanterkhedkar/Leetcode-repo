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
    ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {
        ListNode* h1 = headA;
        ListNode* h2 = headB;

        int l1 = 0;
        int l2 = 0;
        while (headA) {
            l1++;
            headA = headA->next;
        }
        while (headB) {
            l2++;
            headB = headB->next;
        }
        while (l1 > l2) {
            h1 = h1->next;
            l1--;
        }
        while (l1 < l2) {
            h2 = h2->next;
            l2--;
        }
        while (h1 != h2) {
            h1 = h1->next;
            h2 = h2->next;
        }
        return h1;
    }
};