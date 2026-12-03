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
    void reorderList(ListNode* head) {
        vector<int> tmp;
        ListNode* tmpHead = head;
        while (tmpHead) {
            tmp.push_back(tmpHead->val);
            tmpHead = tmpHead->next;
        }
        int right = tmp.size() - 1;
        int left = 0;
        ListNode* helper = head;
        while (right >= left) {
            helper->val = tmp[left];
            helper = helper->next;
            left++;
            if (right >= left) {
                helper->val = tmp[right];
                helper = helper->next;
                right--;
            }
        }
    }
};
