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
    void tra(TreeNode* root, vector<vector<int>>& r, int l){
        if(root == NULL) return;
        if(r.size() == l) r.push_back({});
        r[l].push_back(root->val);
        tra(root->left, r, l+1);
        tra(root->right, r, l+1);
    }

    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> result;
        // vector<int> t;
        // t.push_back(root->val);
        if(root == NULL) return result;
        // result.push_back({root->val});

        tra(root, result, 0);
        return result;
    }
};
