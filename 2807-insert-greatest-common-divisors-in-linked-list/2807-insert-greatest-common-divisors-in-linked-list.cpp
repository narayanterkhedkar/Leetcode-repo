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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        if (head->next == NULL) {
            return head;
        }
        ListNode* curr = head;
        while (curr->next) {
            int a = max(curr->val, curr->next->val);
            int b = min(curr->val, curr->next->val);
            int temp = gcdfind(a, b);
            ListNode* gcd = new ListNode(temp);

            gcd->next = curr->next;
            curr->next = gcd;
            curr = gcd->next;
        }
        return head;
    }
    int gcdfind(int a, int b) {
        if (b == 0) {
            return a;
        }
        return gcdfind(b, a % b);
    }
};