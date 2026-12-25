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
    void find(TreeNode* root, TreeNode**& r){
        if(!root) return;
        if(root->left) find(root->left,r);
        *r = new TreeNode(root->val);
        r = &((*r)->right);
        if(root->right) find(root->right,r);
    }

    TreeNode* increasingBST(TreeNode* root) {
        TreeNode* res;
        TreeNode** r = &res;
        find(root, r);
        return res;
    }
};
