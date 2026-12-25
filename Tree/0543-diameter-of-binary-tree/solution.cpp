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
    int findmax(TreeNode* root, int& mx){
        if(root == NULL) return 0;

        int ls = findmax(root->left, mx);
        int rs = findmax(root->right, mx);
        mx = max(ls+rs, mx);

        return 1+max(ls, rs);
    }

    int diameterOfBinaryTree(TreeNode* root){
        int mx = 0;
        findmax(root, mx);
        return mx;
    }
};
