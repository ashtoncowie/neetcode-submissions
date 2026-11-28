/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
private:

    void traverseNode(TreeNode* node, int currMax, int& numGoodNodes) {
        
        // see if current node val is good and add to count if so
        if (node->val >= currMax) numGoodNodes++;

        // base case: both left and right are nullptr (no children)
        if (node->left == nullptr && node->right == nullptr) return;

        // update max value if it has changed
        if (node->val > currMax) currMax = node->val;

        // recurse through left child
        if (node->left != nullptr) traverseNode(node->left, currMax, numGoodNodes);

        // recurse through right child
        if (node->right != nullptr) traverseNode(node->right, currMax, numGoodNodes);

    }

public:
    int goodNodes(TreeNode* root) {
        // "good" basically means a node's value is >= the ones on its path
        // so we would be "not good" if curr val is < max of current path
        // need to store max value as we traverse deeper.
        // depth search, so recursion makes sense;
        // recursive helper would pass in next node and path max value;
        // O(n) so we want to hit each node once

        int currMax = root->val;
        int numGoodNodes = 0;
        traverseNode(root, currMax, numGoodNodes);

        return numGoodNodes;
    }
};
