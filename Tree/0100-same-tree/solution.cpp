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
    bool tra(TreeNode* p, TreeNode* q){
        if(p == NULL && q != NULL) return 0;
        if(p != NULL && q == NULL) return 0;
        if(p == NULL && q == NULL) return 1;

        if(tra(p->left, q->left) == 0) return 0;
        if(tra(p->right, q->right) == 0) return 0;

        if(p->val != q->val) return 0;
        else return true;
    }

    bool isSameTree(TreeNode* p, TreeNode* q) {
        return tra(p, q);
    }
};
