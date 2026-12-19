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
    int maxLevelSum(TreeNode* root) {
        if(root->left == nullptr && root->right == nullptr) return 1;

        queue<TreeNode*> q;
        q.push(root);

        int ans = 1;
        int maxval = root->val;
        int currentlevel = 1; 
        while(!q.empty()){
            int val =0;
            int n = q.size();

            for(int i=0;i<n;i++){
                TreeNode* curr = q.front();
                q.pop();

                val += curr->val;
                if(curr->left != nullptr) q.push(curr->left);
                if(curr->right != nullptr) q.push(curr->right);
            }
            if(val > maxval){
                ans = currentlevel;
                maxval = val;
            }
            currentlevel++;
        } 
        return ans;
    }
};