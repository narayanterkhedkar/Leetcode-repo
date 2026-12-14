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
    vector<int> nextLargerNodes(ListNode* head) {
        vector<int> ans;
        ListNode* rea = head;
        while (head != NULL) {
            ListNode* temp = head->next;
            int val = 0;
            while (temp != NULL) {
                if (head->val < temp->val) {
                    val = temp->val;
                    break;
                }
                temp = temp->next;
            }
            ans.push_back(val);
            val = 0;
            head = head->next;
        }
        return ans;
    }
};