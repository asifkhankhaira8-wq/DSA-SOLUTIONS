class Solution {
public:
vector<int>prefix;
 vector<vector<int>> dp;
int fun(int i,int m){
     int n=prefix.size();
     if(i>=n) return 0;
      if(dp[i][m] != -1) return dp[i][m];
     int maxi=INT_MIN;
     for(int j=i;j<min(n,i+2*m);j++){
        int val=prefix[j]-prefix[i-1];
        int x=fun(j+1,max(m,j-i+1));
        maxi=max(maxi,val-x);
     }
      return dp[i][m] = maxi;
}
    int stoneGameII(vector<int>& piles) {
        int n=piles.size();
        prefix.assign(n+1,0);
          dp.assign(n+2,vector<int>(n+2,-1));
    for(int i=1;i<=n;i++)  prefix[i]=prefix[i-1]+piles[i-1];
         int d=fun(1,1);
         return (prefix[n]+d)/2;
        
    }
};