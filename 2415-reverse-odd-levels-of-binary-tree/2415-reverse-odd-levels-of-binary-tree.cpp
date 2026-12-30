class Solution {
public:
    void traverse(TreeNode* node1, TreeNode* node2, bool odd) {
        if (node1 == NULL || node2 == NULL)
            return;
        if(odd==true){
            int temp = node1->val;
            node1->val = node2->val;
            node2->val = temp;
        }
        odd = !odd;
        traverse(node1->left, node2->right, odd);
        traverse(node1->right, node2->left, odd);
    }
    TreeNode* reverseOddLevels(TreeNode* root) {
        if(root==NULL) return root;
        bool odd = true;
        traverse(root->left, root->right, odd);
        return root;
    }
};