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
    ListNode* removeNodes(ListNode* head) {
        ListNode* ans = new ListNode(0);
        stack<int> st;
        while (head != NULL) {
            while (!st.empty() && st.top() < head->val) {
                st.pop();
            }
            st.push(head->val);
            head = head->next;
        }

        while (!st.empty()) {
            ListNode* node = new ListNode(st.top());
            node->next = ans->next;
            ans->next = node;
            st.pop();
        }
        return ans->next;
    }
};