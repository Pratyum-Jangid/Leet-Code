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
    unordered_map<int, long long> minIndex;

    int height(vector<vector<pair<int, long long>>>& t, TreeNode* root, int h, long long v){
        if(root == NULL) return h;
        if(t.size() == h) t.push_back({});

        if (minIndex.find(h) == minIndex.end()) {
            minIndex[h] = v;
        }

        long long normalizedV = v - minIndex[h];

        t[h].push_back({root->val, normalizedV});
        
        int l = height(t, root->left, h + 1, 2 * normalizedV + 1);
        int r = height(t, root->right, h + 1, 2 * normalizedV + 2);
        return max(l, r);
    }

    int widthOfBinaryTree(TreeNode* root) {
        vector<vector<pair<int, long long>>> t; 
        int h = height(t, root, 0, 0);

        long long r = 0;
        for(int i = 0; i < t.size(); i++){
            r = max(r, 1 + t[i].back().second - t[i][0].second);
        }

        return (int)r;
    }
};
