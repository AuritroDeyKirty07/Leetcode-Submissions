class Solution {
public:
    bool isEvenOddTree(TreeNode* root) {
        if (root == NULL)
            return true;
        bool even = true;
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            int size = q.size();
            int prev = even ? INT_MIN : INT_MAX;
            for (int i = 0; i < size; i++) {
                TreeNode* node = q.front();
                q.pop();
                if (even) {
                    if (node->val % 2 == 0 || node->val <= prev)
                        return false;
                }
                else {
                    if (node->val % 2 != 0 || node->val >= prev)
                        return false;
                }
                prev = node->val;
                if (node->left)
                    q.push(node->left);
                if (node->right)
                    q.push(node->right);
            }
            even = !even;
        }
        return true;
    }
};