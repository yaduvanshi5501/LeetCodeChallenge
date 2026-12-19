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
    // T - O(N) * O(N) = O(N^2)
    int diameterOfBinaryTree(TreeNode* root) {  // O(N)
        if(root == NULL) return 0;

        int left = diameterOfBinaryTree(root->left);
        int right = diameterOfBinaryTree(root->right);
        int current = height(root->left) + height(root->right); 
        return max({left, right, current});
    }

    int height(TreeNode* root){ // O(N)
        if(root == NULL) return 0;

        return max(height(root->left),height(root->right)) + 1;
    }
};