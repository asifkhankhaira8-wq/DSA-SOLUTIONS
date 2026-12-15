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
unordered_map<int,vector<TreeNode*>>dp;
 vector<TreeNode*> fun(int n){
     if(n%2==0) return {};
     if(n==1){
        TreeNode* root= new TreeNode(0);
        return {root};}
        if(dp.find(n)!=dp.end()) return dp[n];
        vector<TreeNode*>ans;
     for(int i=2;i<=n-1;i+=2){
        vector<TreeNode*>right=fun(n-i);
        vector<TreeNode*>left=fun(i-1);
        for(auto &l:left){
          for(auto &r:right){
           TreeNode* temp=new TreeNode(0);
           temp->left=l;
           temp->right=r;
           ans.push_back(temp);
            }
        }
     }
    return dp[n]=ans;
  }
    vector<TreeNode*> allPossibleFBT(int n) {
       return fun(n);
        
    }
};