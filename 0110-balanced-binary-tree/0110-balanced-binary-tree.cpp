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
        if(root == NULL){
            return 0;
        }

        int hl = height(root->left);
        int hr = height(root->right);

        return 1 + max(hl, hr);
    }

    bool isBalanced(TreeNode* root) {

        if(root == NULL){
            return true;
        }

        int hl, hr;

        if(root->left == NULL){
            hl = 0;
        }
        else{
            hl = height(root->left);
        }

        if(root->right == NULL){
            hr = 0;
        }
        else{
            hr = height(root->right);
        }

        int bf = hl - hr;

        if(bf == -1 || bf == 0 || bf == 1){
            return isBalanced(root->left) && isBalanced(root->right);
        }
        else{
            return false;
        }
    }
};