/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    pair<int,int> postOrder(TreeNode* root,int& ans) {
        if (root == nullptr) return {0,0};
        auto left = postOrder(root->left,ans);
        auto right = postOrder(root->right,ans);
        int sum = root->val + left.first + right.first;
        int nodeCount = 1 + left.second + right.second;
        if(root->val == sum/nodeCount) ans++;
        return {sum,nodeCount};
    }
    int averageOfSubtree(TreeNode* root) {
        if (root == nullptr)
            return 0;
        int ans = 0;
        postOrder(root,ans);
        return ans;
    }
};
