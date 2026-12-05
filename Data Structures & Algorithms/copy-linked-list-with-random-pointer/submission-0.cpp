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
        unordered_map<Node*, Node*> hashMap;
        Node* tmp = head;
        while (tmp) {
            hashMap[tmp] = new Node(tmp->val);
            tmp = tmp->next;
        }
        tmp = head;
        while(tmp) {
            hashMap[tmp]->next = hashMap[tmp->next];
            hashMap[tmp]->random = hashMap[tmp->random];
            tmp = tmp->next;
        }
        return hashMap[head];
    }
};
