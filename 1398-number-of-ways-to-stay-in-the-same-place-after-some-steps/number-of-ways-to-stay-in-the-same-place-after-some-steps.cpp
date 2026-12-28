class Solution {
public:
int len;
int MOD=1e9+7;
vector<vector<int>>dp;
int fun(int n,int steps){
    if(steps==0){
        return n==0;
    }
    if(n>500 || n>=len || n<0) return 0;
   if(dp[n][steps]!=-1) return dp[n][steps];
   int left=fun(n-1,steps-1);
   int right=fun(n+1,steps-1);
   int stay=fun(n,steps-1);

   return dp[n][steps]=(((right%MOD)+(stay%MOD))%MOD+(left%MOD))%MOD;
}
    int numWays(int steps, int arrLen) {
        len=arrLen;
        dp.assign(501,vector<int>(501,-1));
        return fun(0,steps);
    }
};