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
    void DFS(TreeNode* root, vector<int> &inorderValues){
        if(root == NULL){
            return ;
        }
        DFS(root->left, inorderValues);
        inorderValues.push_back(root->val);
        DFS(root->right, inorderValues);
        return;
    }
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> inorderValues;
        DFS(root, inorderValues);
        return inorderValues;
    }
};