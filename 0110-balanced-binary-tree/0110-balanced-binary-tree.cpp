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
    int height (TreeNode* root){
        if(!root){
            return 0;
        }
        return 1+max(height(root->left),height(root->right));
    }

    bool isBalanced(TreeNode* root) {
        if(!root){
            return true;
        }
        int lhigh = height(root->left);
        int rhigh = height(root->right);
        bool lbal = isBalanced(root->left);
        bool rbal = isBalanced(root->right);
        
        return abs(lhigh-rhigh)<2 && lbal && rbal;
    }
}; 







