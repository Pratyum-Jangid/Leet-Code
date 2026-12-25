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
    void tra(map<int, vector<pair<int, int>>>& r, TreeNode* root, int w, int h) {
        if (root == NULL) return;

        r[w].push_back({h, root->val});

        tra(r, root->left, w - 1, h + 1);
        tra(r, root->right, w + 1, h + 1);
    }

    vector<vector<int>> verticalTraversal(TreeNode* root) {
        map<int, vector<pair<int, int>>> r;
        tra(r, root, 0, 0);

        vector<vector<int>> ans;

        for (auto& [u, v] : r) {
            sort(v.begin(), v.end());

            vector<int> col;
            for (auto& [h, val] : v) {
                col.push_back(val);
            }

            ans.push_back(col);
        }

        return ans;
    }
};
