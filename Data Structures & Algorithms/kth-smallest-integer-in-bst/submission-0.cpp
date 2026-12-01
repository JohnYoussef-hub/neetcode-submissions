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
    int ans = -1;
public:
    int kthSmallest(TreeNode* root, int k) {
        inOrder(root, k);
        return ans;
    }

    void inOrder(TreeNode* root, int& k) {
        if(!root || k <= 0) return;

        inOrder(root->left, k);

        k--;
        if(k == 0) {
            ans = root->val;
            return;
        }

        inOrder(root->right, k);
    }
};
