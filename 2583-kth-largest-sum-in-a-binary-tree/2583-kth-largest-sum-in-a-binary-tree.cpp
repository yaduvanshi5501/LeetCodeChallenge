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
    long long kthLargestLevelSum(TreeNode* root, int k) {
        if(root==nullptr) return -1;

        queue<TreeNode*>q;
        q.push(root);
        vector<long long>ans;

        while(!q.empty()){
            long long val = 0;
            int n = q.size(); 
            for(int i=0;i<n;i++){
                TreeNode* curr = q.front();
                q.pop();

                val += curr->val;
                if(curr->left != nullptr) q.push(curr->left);
                if(curr->right != nullptr) q.push(curr->right);
            }
            ans.push_back(val);
        }
        sort(ans.begin(),ans.end());
      
        if(ans.size() < k) return -1;
        return ans[ans.size()-k];
    }
};