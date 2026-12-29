/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    bool traverse(TreeNode* root, int check) {
        if (root == NULL)
            return true;

        if (check != root->val)
            return false;
        return traverse(root->left, check) && traverse(root->right, check);
    }
    bool isUnivalTree(TreeNode* root) {
        int check = root->val;
        return traverse(root, check);
    }
};