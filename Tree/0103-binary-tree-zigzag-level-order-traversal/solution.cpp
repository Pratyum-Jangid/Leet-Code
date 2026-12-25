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
    void tra(vector<vector<int>>& r, TreeNode* root, int l){
        if(root == NULL) return;
        if(r.size() == l) r.push_back({});
        r[l].push_back(root->val);

        tra(r, root->left, l+1);
        tra(r, root->right, l+1);
    }

    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> r;
        tra(r, root, 0);
        for(int i=0;i<r.size();i++){
            if(i%2 == 1) reverse(r[i].begin(), r[i].end());
        }
        return r;
    }
};
