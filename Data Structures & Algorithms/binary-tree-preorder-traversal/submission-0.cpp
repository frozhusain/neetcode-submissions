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
    void DFS(TreeNode* root, vector<int> &preorderValues){
        if(root == NULL){
            return ;
        }
        preorderValues.push_back(root->val);
        DFS(root->left, preorderValues);
        DFS(root->right, preorderValues);
        return;
    }
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> preorderValues;
        DFS(root, preorderValues);
        return preorderValues;
    }
};