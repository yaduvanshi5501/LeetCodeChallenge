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

    // T -> constans * o(n) = o(n)
    int ans = 0;
    int diameterOfBinaryTree(TreeNode* root) { //constant
        height(root);
        return ans;
     
    }

    int height(TreeNode* root){ //O(n)
       if(root==NULL) return 0;

       int left = height(root->left);
       int right = height(root->right);

       ans = max(left+right,ans);
       return max(left,right)+1;
    }
};