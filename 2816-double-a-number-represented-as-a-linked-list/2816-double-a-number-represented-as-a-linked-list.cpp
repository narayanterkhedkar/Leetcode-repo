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
    ListNode* doubleIt(ListNode* head) {
        vector<int> ans;
        while (head) {
            ans.push_back(head->val);
            head = head->next;
        }
        int carry = 0;

        ListNode* res = NULL;
        for (int i = ans.size() - 1; i >= 0; i--) {
            int sum = ans[i] * 2 + carry;
            carry = sum / 10;

            ListNode* temp = new ListNode(sum % 10);
            temp->next = res;
            res = temp;
        }
        if (carry > 0) {
            ListNode* temp = new ListNode(carry);
            temp->next = res;
            res = temp;
        }
        return res;
    }
};