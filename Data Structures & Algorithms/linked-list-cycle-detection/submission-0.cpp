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
        // cycle = at least one node can be visited twice
        // we could store each node's addr in an unordered set to see if it's been visited before
        // move through the list. if next is already in the set, then return true

        ListNode* currNode = head;
        unordered_set<ListNode*> prevNodes;

        while (currNode != nullptr) {
            auto it = prevNodes.find(currNode);
            if (it != prevNodes.end()) return true;
            else prevNodes.insert(currNode);
            currNode = currNode->next;
        }
        
        return false;
    }
};
