class Solution {
public:
    int level(TreeNode* root ){
        if(root == nullptr) return 0;
       int left = level(root->left);
       int right = level(root->right);
        return 1+ max(left,right);
    }
      void dfs(TreeNode* root, vector<int>&ans,int level ){
     if(root == nullptr) return;

      ans[level] = root->val;
      dfs(root->left,ans,level+1);
      dfs(root->right,ans,level+1);
      
      }
     
    vector<int> rightSideView(TreeNode* root) {
        int n = level(root);
        vector<int>ans(n);
        dfs(root,ans,0);
        return ans;
    }
};