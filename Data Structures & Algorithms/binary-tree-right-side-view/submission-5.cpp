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
public:
    vector<int> rightSideView(TreeNode* root) {
        // use a queue to track which values we will push to the vector
        // "visible from the right side" means the rightmost at each level
        // so one node value per level will be taken;
        // the queue assembles L->R at each level so we can just take back()
        // then continue to enqueue children and pop
        
        queue<TreeNode*> nodeQueue;
        vector<int> nodeValues;

        // first push the root node so we can begin loop
        if (root != nullptr) nodeQueue.push(root);

        while (!nodeQueue.empty()) {
            TreeNode* rightNode = nodeQueue.back(); // rightmost value
            nodeValues.push_back(rightNode->val);

            // now enqueue children of each node then pop it
            int currSize = nodeQueue.size();
            for (int i=0; i<currSize; i++) {
                TreeNode* currNode = nodeQueue.front();
                if (currNode->left != nullptr) nodeQueue.push(currNode->left);
                if (currNode->right != nullptr) nodeQueue.push(currNode->right);
                nodeQueue.pop();
            }

        }
        return nodeValues;
    }
};
