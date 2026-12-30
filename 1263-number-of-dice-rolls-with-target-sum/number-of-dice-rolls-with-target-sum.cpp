class Solution {
public:
int MOD=1e9+7;
vector<vector<int>>dp;
int fun(int n,int target,int k){
      if(target<0) return 0;
     if(n==0) return target==0;
     if(dp[n][target]!=-1) return dp[n][target]%MOD;
     long long  ways=0;
     for(int i=1;i<=k;i++){
         ways=((ways)%MOD+(fun(n-1,target-i,k))%MOD)%MOD;
     }
     return dp[n][target]=ways%MOD;
}
    int numRollsToTarget(int n, int k, int target) {
        dp.assign(n+1,vector<int>(target+1,0));
      //  return fun(n,target,k);
         dp[0][0]=1;
         for(int N=1;N<=n;N++){
           for(int Target=0;Target<=target;Target++){ 
                 long long  ways=0;
             for(int i=1;i<=k;i++){
                if((Target-i)<0) continue;
               ways=((ways)%MOD+(dp[N-1][Target-i])%MOD)%MOD;
           }
            dp[N][Target]=ways%MOD;
         }}
         return dp[n][target];
    }
};