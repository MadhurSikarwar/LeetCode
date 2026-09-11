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
    //whenever we gotta process the subtree before the main node postOrder is the way to go 
    pair<int,int> postOrder(TreeNode* root,int& ans) {
        // pair {sum, nodeCount}
        if (root == nullptr) return {0,0};
        auto left = postOrder(root->left,ans); //processing left
        auto right = postOrder(root->right,ans); //processing right
        int sum = root->val + left.first + right.first; //total sum
        int nodeCount = 1 + left.second + right.second; //total nodeCount
        if(root->val == sum/nodeCount) ans++;
        return {sum,nodeCount}; //each node has its sum and its nodeCount for its subtree returned as a pair
    }
    int averageOfSubtree(TreeNode* root) {
        if (root == nullptr)
            return 0;
        int ans = 0;
        postOrder(root,ans);
        return ans;
    }
};
