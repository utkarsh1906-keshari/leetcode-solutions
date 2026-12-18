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
    int maxDepth(TreeNode* root) {
        int hl , hr;
        if(root == NULL){
            return 0;
        }
        if(root->left==NULL){
            hl=0;
        }
        else{
            hl=maxDepth(root->left);
        }
        if(root->right==NULL){
            hr=0;
        }
        else{
            hr=maxDepth(root->right);
        }

        return 1+max(hl,hr);

        
    }
};