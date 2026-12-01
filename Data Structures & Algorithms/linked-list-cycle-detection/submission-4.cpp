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
    bool hasCycle(ListNode* head) {
        // cycle = at least one node can be visited twice.
        // O(1) space target, so two moving indices would be better than an unodered_set

        ListNode* dummy = head;

        while (head != nullptr) {
            if (head->next == dummy) return true;
            ListNode* prev = head;
            head = head->next;
            prev->next = dummy;
        }
        return false;
    }
};
