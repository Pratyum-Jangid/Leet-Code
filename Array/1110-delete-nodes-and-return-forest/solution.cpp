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
    vector<TreeNode*> delNodes(TreeNode* root, vector<int>& to_delete) {
        unordered_set<int> delSet(to_delete.begin(), to_delete.end());
        vector<TreeNode*> forest;

        dfs(root, delSet, forest);

        if (root && delSet.find(root->val) == delSet.end()) {
            forest.push_back(root);
        }

        return forest;
    }

private:
    TreeNode* dfs(TreeNode* node,
                  unordered_set<int>& delSet,
                  vector<TreeNode*>& forest) {
        if (!node) return nullptr;

        node->left = dfs(node->left, delSet, forest);
        node->right = dfs(node->right, delSet, forest);

        if (delSet.count(node->val)) {

            if (node->left)
                forest.push_back(node->left);

            if (node->right)
                forest.push_back(node->right);

            return nullptr;
        }

        return node;
    }
};
