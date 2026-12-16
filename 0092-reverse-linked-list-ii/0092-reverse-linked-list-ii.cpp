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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode* ans = new ListNode(0);
        ans->next = head;
        ListNode* pre = ans;
        ListNode* curr = head;
        for (int i = 0; i < left - 1; i++) {
            pre = pre->next;
            curr = curr->next;
        }
        ListNode* subhead = curr;
        ListNode* prenode = NULL;
        for (int i = 0; i <= right - left; i++) {
            ListNode* temp = curr->next;
            curr->next = prenode;
            prenode = curr;
            curr = temp;
        }
        pre->next = prenode;
        subhead->next = curr;
        return ans->next;
    }
};