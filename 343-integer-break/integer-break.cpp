class Solution {
public:
vector<int>dp;
int N;
int fun(int n){
     if(n==1) return 1;
     if(dp[n]!=-1) return dp[n];
      int temp=(n-1);
      
      int val=0;
      if(n!=N) val=n;
      while(temp>0){
        val=max(val,temp*fun(n-temp));
        temp--;
      }
      return dp[n]=val;
}
    int integerBreak(int n) {
        N=n;
        dp.assign(n+1,-1);
        return fun(n);
    }
};