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
    int height(TreeNode* root){
        if(root==NULL) return 0;
        return 1+ max(height(root->left),height(root->right));
    }
    int PathThrNode(TreeNode* root){
        if(root==NULL) return 0;
        return 1 + height(root->left) + height(root->right) -1;
    }
    int diameterOfBinaryTree(TreeNode* root) {
        // diameter of a BT is length of longest path between two nodes within a tree
        int maxi = -1;
        return max(PathThrNode(root), max(PathThrNode(root->left),PathThrNode(root->right)));
    }
};
