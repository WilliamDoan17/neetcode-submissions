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
    void dfs(TreeNode* root, int max, int *res) {
        if (root->val >= max) {
            *res += 1;
            max = root->val;
        }

        if (root->left) dfs(root->left, max, res);
        if (root->right) dfs(root->right, max, res);
    }
    int goodNodes(TreeNode* root) {
        if (!root) return 0; 
        int res = 0;
        dfs(root, root->val, &res); 
        return res;
    }
};
