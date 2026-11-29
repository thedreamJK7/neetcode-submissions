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
    vector<vector<int>> level;
    int hightOfTree(TreeNode* root, int depth) {
        if (!root) {
            return 0;
        }
        if (level.size() == depth) {
            level.push_back({});
        }
        int order = max(hightOfTree(root->left, depth + 1), hightOfTree(root->right, depth + 1));
        level[depth].push_back(root->val);
        return order;
    }
    vector<vector<int>> levelOrder(TreeNode* root) {
        hightOfTree(root, 0);
        return level;
    }
};
