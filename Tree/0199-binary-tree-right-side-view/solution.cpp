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
    void tra(vector<vector<int>>& v, TreeNode* root, int l){
        if(root == NULL) return;
        if(v.size() == l) v.push_back({});
        v[l].push_back(root->val);

        tra(v, root->left, l+1);
        tra(v, root->right, l+1);
    }

    vector<int> rightSideView(TreeNode* root) {
        vector<vector<int>> v;
        vector<int> result;
        tra(v, root, 0);
        for(int i=0;i<v.size();i++){
            int n=v[i].size();
            result.push_back(v[i][n-1]);
        }
        return result;
    }
};
