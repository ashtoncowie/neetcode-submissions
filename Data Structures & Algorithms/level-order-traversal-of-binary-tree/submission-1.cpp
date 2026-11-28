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

    vector<vector<int>> levelOrder(TreeNode* root) {
        // aim for O(n) time and O(n) space (n = num nodes)
        // "level order" means L->R at each depth
        // push_back a TreeNode->value i times at the ith level (1-idxd)
        // given ex push order would be the following:
        // [root->value, root->left->value, root->right->value, 
        //  root->left->left->value, root->left->right->value, 
        //  root->right->left->value, root->right->right->value]
        
        vector<vector<int>> levels;
        queue<TreeNode*> nodeQueue; // FIFO

        // first put root node in queue if present
        if (root != nullptr) nodeQueue.push(root);

        while (!nodeQueue.empty()) {
            int currSize = nodeQueue.size(); // should be >=1
            vector<int> currLevel;

            for (int i = currSize; i > 0; i--) {
                TreeNode* currNode = nodeQueue.front();
                currLevel.push_back(currNode->val); // store in vector
                if (currNode->left != nullptr) nodeQueue.push(currNode->left);
                if (currNode->right != nullptr) nodeQueue.push(currNode->right);
                nodeQueue.pop(); // get rid of currNode
            }
            levels.push_back(currLevel);
        }

        return levels;
    }
};
