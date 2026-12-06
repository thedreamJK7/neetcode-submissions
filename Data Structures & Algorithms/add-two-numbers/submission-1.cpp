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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* tmp1 = l1;
        ListNode* tmp2 = l2;
        ListNode* prev = nullptr;
        int leftover = 0;
        while (tmp1 && tmp2) {
            prev = tmp1;
            int sum = tmp1->val + tmp2->val + leftover;
            if (sum > 9) {
                leftover = 1;
                sum = sum % 10;
            } else {
                leftover = 0;
            }
            tmp1->val = sum;
            tmp1 = tmp1->next;
            tmp2 = tmp2->next;
        }
        if (tmp2) {
            prev->next = tmp2;
            tmp1 = tmp2;
        }
        while (tmp1) {
            prev = tmp1;
            int sum = tmp1->val + leftover;
            if (sum > 9) {
                leftover = 1;
                sum = sum % 10;
            } else {
                leftover = 0;
            }
            tmp1->val = sum;
            tmp1 = tmp1->next;
        }
        if (leftover) {
            prev->next = new ListNode(leftover);
        }
        return l1;
    }
};
