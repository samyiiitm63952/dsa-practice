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
    TreeNode* fml(TreeNode* root) {
        while (root->left) {
            root = root->left;
        }
        return root;
    }

    TreeNode* helper(TreeNode* root) {
        if (!root->left && !root->right) {
            delete root;
            return NULL;
        }
        if (!root->left) {
            return root->right;
        }
        if (!root->right) {
            return root->left;
        }
             TreeNode* rmostleft = fml(root->right);
        rmostleft->left = root->left;

        TreeNode* newRoot = root->right;
        delete root;
        return newRoot;
    }

    TreeNode* deleteNode(TreeNode* root, int key) {
        if (!root) {
            return NULL;
        }

        TreeNode* curr = root;
        if (curr->val == key) {
            return helper(curr);
        }
        while (curr) {
            if (curr->val > key) {

                if (curr->left && curr->left->val == key) {
                    curr->left = helper(curr->left);
                    break;
                } else if (curr->left) {
                    curr = curr->left;
                }
                else {
                    break;
                }
            } else {
                if (curr->right && curr->right->val == key) {
                    curr->right = helper(curr->right);
                    break;
                } else if (curr->right) {
                    curr = curr->right;
                }
                else {
                    break;
                }
            }
        }
        return root;
    }
};