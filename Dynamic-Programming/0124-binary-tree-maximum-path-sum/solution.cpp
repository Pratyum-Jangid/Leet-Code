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

        int ls = max(0, findmax(root->left, mx));
        int rs = max(0, findmax(root->right, mx));
        int sum = root->val+ls+rs;
        mx = max(sum, mx);

        return root->val + max(ls, rs);
    }


    int maxPathSum(TreeNode* root) {
        int mx = INT_MIN;
        findmax(root, mx);
        return mx;
    }
};
