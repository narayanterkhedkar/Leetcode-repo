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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* ans = new ListNode(0);
        ans->next = head;
        ListNode* temp = ans;
        while (head != NULL) {
            if (head->next != NULL && head->val == head->next->val) {
                int dup = head->val;

                while (head != NULL && head->val == dup) {
                    head = head->next;
                }
                temp->next = head;
            } else {
                temp = head;
                head = head->next;
            }
        }
        return ans->next;
    }
};