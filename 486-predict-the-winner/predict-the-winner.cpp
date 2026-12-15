class Solution {
public:
vector<vector<int>>dp;
int fun(int i,int j,vector<int>&nums){
      if(i==j) return nums[i];
      if(dp[i][j]!=-1) return dp[i][j];
       int first=nums[i]-fun(i+1,j,nums);
       int last=nums[j]-fun(i,j-1,nums);

       return dp[i][j]=max(first,last);
}
    bool predictTheWinner(vector<int>& nums) {
        int n=nums.size();
        dp.assign(n,vector<int>(n,-1));
        int sum=0;
        for(int i=0;i<n;i++) sum+=nums[i];
        int val=fun(0,n-1,nums);
        return val>=0;
    }
};