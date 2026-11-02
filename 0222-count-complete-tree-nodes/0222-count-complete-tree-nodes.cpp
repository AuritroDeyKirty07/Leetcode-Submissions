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
int left(int a, TreeNode* root){
    while(root!=NULL) {
        a++;
        root=root->left;
    }
    return a;
}

int right(int b, TreeNode* root){
    while(root!=NULL) {
    b++;
    root=root->right;
    }
    return b;
}


    int countNodes(TreeNode* root) {
        int lh=left(0, root);
        int rh=right(0, root);
        if(lh==rh) return pow(2, lh)-1;

        return 1+countNodes(root->right) + countNodes(root->left);
    }
};