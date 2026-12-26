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
    int getdiameterOfBinaryTree(TreeNode* root, int &nodesInDiameter){
        if(root == NULL){
            return 0;
        }
        int leftMaxNodes = getdiameterOfBinaryTree(root->left, nodesInDiameter);
        int rightMaxNodes = getdiameterOfBinaryTree(root->right, nodesInDiameter);
        if(leftMaxNodes != 0 && rightMaxNodes != 0){
            nodesInDiameter = max(nodesInDiameter, 1+leftMaxNodes+rightMaxNodes);
        }
        if(leftMaxNodes != 0){
            nodesInDiameter = max(nodesInDiameter, 1+leftMaxNodes);
        }
        if(rightMaxNodes != 0){
            nodesInDiameter = max(nodesInDiameter, 1+rightMaxNodes);
        }
        return 1 + max(leftMaxNodes, rightMaxNodes);
    } 
    int diameterOfBinaryTree(TreeNode* root) {
        if(root == NULL){
            return 0;
        }
        int nodesInDiameter = 0;
        getdiameterOfBinaryTree(root, nodesInDiameter);
        if(nodesInDiameter == 0){
            return 0;
        }
        return nodesInDiameter-1;
    }
};
