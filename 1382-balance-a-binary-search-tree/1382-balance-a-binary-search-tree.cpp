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
    vector<TreeNode*> sortedNodes;

    void inorder(TreeNode* root) {
        if (!root) return;
        inorder(root->left);
        sortedNodes.push_back(root);
        inorder(root->right);
    }

    TreeNode* buildBalancedBST(int start, int end) {
        if (start > end) return nullptr;

        int mid = start + (end - start) / 2;
        TreeNode* root = sortedNodes[mid];

        root->left = buildBalancedBST(start, mid - 1);
        root->right = buildBalancedBST(mid + 1, end);

        return root;
    }

public:
    TreeNode* balanceBST(TreeNode* root) {
        sortedNodes.clear();
        inorder(root);
        return buildBalancedBST(0, sortedNodes.size() - 1);
    }
};