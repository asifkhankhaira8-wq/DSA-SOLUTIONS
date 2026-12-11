class Solution {
public:
vector<vector<int>>dp;
int x=5000;
int fun(int i,int sum,vector<int>&nums){
    if(i==nums.size()){
       if(sum==0) return 0;
       return INT_MIN;
    }
    if(dp[i][sum+x]!=-1) return dp[i][sum+x];
    int notTake=fun(i+1,sum,nums);
    int take=fun(i+1,sum-nums[i],nums);
    int take2=fun(i+1,sum+nums[i],nums);
        if(take != INT_MIN) take += nums[i];
        if(take2 != INT_MIN) take2 += nums[i];
   return dp[i][sum+x]=max(take,max(notTake,take2));
}
    int tallestBillboard(vector<int>& rods) {
        int n=rods.size();
        dp.resize(n,vector<int>(1e4+1,-1));
        return  fun(0,0,rods)/2;
        
    }
};