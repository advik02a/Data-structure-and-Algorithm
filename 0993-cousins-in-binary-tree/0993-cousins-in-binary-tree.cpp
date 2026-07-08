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
    bool isCousins(TreeNode* root, int x, int y) {
        if (root == NULL) return false;

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            int size = q.size();

            bool foundX = false;
            bool foundY = false;

            for (int i = 0; i < size; i++) {
                TreeNode* node = q.front();
                q.pop();

                if (node->val == x) foundX = true;
                if (node->val == y) foundY = true;

                // Check if x and y are siblings
                if (node->left && node->right) {
                    int left = node->left->val;
                    int right = node->right->val;

                    if ((left == x && right == y) ||
                        (left == y && right == x)) {
                        return false;
                    }
                }

                if (node->left)
                    q.push(node->left);

                if (node->right)
                    q.push(node->right);
            }

            // If both are found at the same level
            if (foundX && foundY)
                return true;

            // If only one is found at this level
            if (foundX || foundY)
                return false;
        }

        return false;
    }
};