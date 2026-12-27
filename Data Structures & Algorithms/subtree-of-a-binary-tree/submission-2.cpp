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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if(p == NULL && q == NULL){
            return true;
        }
        if(p == NULL || q == NULL){
            return false;
        }
        if(p -> val != q->val){
            return false;
        }
        if(isSameTree(p->left, q->left) == false || isSameTree(p->right, q->right) == false){
            return false;
        }
        return true;
    }
    bool solve(TreeNode* root, TreeNode* subRoot){
        if(root == NULL){
            return false;
        }
        bool currentNode = isSameTree(root, subRoot);
        if(currentNode)
            return true;

        return solve(root->left, subRoot)||solve(root->right, subRoot);
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(subRoot == NULL){
            return true;
        }
        return solve(root, subRoot);
    }
};
