/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;

    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if (head == NULL) {
            return NULL;
        }
        unordered_map<Node*, Node*> m;
        Node* newhead = new Node(head->val);
        Node* old = head->next;
        Node* newtemp = newhead;
        m[head] = newhead;
        while (old) {
            Node* copy = new Node(old->val);
            m[old] = copy;
            newtemp->next = copy;

            old = old->next;
            newtemp = newtemp->next;
        }
        old = head;
        newtemp = newhead;
        while (old) {
            newtemp->random = m[old->random];
            old = old->next;
            newtemp = newtemp->next;
        }
        return newhead;
    }
};