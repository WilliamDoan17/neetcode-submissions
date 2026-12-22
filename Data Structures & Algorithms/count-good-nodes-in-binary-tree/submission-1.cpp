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
    int goodNodes(TreeNode* root) {
        if (!root) return 0;
        queue<tuple<int, TreeNode*>> q;
        q.push({-INT_MIN, root});
        int res = 0; 
        
        while (!q.empty()) {
            auto [maxRn, cur] = q.front();
            q.pop();

            if (cur->val >= maxRn) {
                maxRn = cur->val;
                res++;
            }

            if (cur->left) q.push({maxRn, cur->left});
            if (cur->right) q.push({maxRn, cur->right});
        }

        return res;
    }
};
