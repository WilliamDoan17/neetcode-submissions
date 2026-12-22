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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> result;
        if (!root) return result;
        queue<tuple<int, TreeNode*>> q;
        q.push({0, root});

        while (!q.empty()) {
            auto [level, current] = q.front();
            q.pop();

            if (result.size() <= level) result.push_back({});
            result[level].push_back(current->val);

            if (current->left) q.push({level + 1, current->left});
            if (current->right) q.push({level + 1, current->right});
        }

        return result;
    }
};
