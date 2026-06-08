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
        ListNode *res = nullptr;
        ListNode *current = nullptr;
        int advance = 0;
        while (l1 != nullptr && l2 != nullptr) {
            int sum = l1->val + l2->val + advance;
            if (current == nullptr) {
                current = new ListNode(sum % 10);
                res = current;
            } else {
                current->next = new ListNode(sum % 10);
                current = current->next;
            }
            advance = sum / 10;
            l1 = l1->next;
            l2 = l2->next;
        }

        while (l1 != nullptr) {
            int sum = l1->val + advance;
            current->next = new ListNode(sum % 10);
            current = current->next;
            advance = sum / 10;
            l1 = l1->next;
        }

        while (l2 != nullptr) {
            int sum = l2->val + advance;
            current->next = new ListNode(sum % 10);
            current = current->next;
            advance = sum / 10;
            l2 = l2->next;
        }

        if (advance > 0) {
            current->next = new ListNode(advance);
        }
        return res;
    }
};