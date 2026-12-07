class Solution {
public:
vector<int>prefix;
 vector<int> dp;
int fun(int i){
     int n=prefix.size();
     if(i>=n) return 0;
      if(dp[i] != -1) return dp[i];
     int maxi=INT_MIN;
     for(int j=i;j<min(n,i+3);j++){
        int val=prefix[j]-prefix[i-1];
        int x=fun(j+1);
        maxi=max(maxi,val-x);
     }
      return dp[i]= maxi;
}
    string stoneGameIII(vector<int>& stoneValue) {
        int n=stoneValue.size();
        prefix.assign(n+1,0);
        dp.assign(n+2,-1);
for(int i=1;i<=n;i++) prefix[i]=prefix[i-1]+stoneValue[i-1];
         int d=fun(1);
         int x=(prefix[n]+d)/2;
         if(x==prefix[n]-x) return "Tie";
         if(x>prefix[n]-x) return "Alice";

         return "Bob";
    }
};