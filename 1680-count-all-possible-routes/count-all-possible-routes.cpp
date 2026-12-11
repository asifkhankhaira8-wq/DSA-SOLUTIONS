class Solution {
public:
vector<vector<int>>dp;
int MOD=1e9+7;
int fun(int n,int fuel,vector<int>& locations,int finish){
    if(dp[n][fuel]!=-1) return dp[n][fuel];
    int ways=0;
    if(n==finish) ways=1;
    for(int i=0;i<locations.size();i++){
        int x=abs(locations[i]-locations[n]);
        if(i==n || x>fuel) continue;
        ways=(ways+fun(i,fuel-x,locations,finish))%MOD;
    }

    return dp[n][fuel]=ways;
}
    int countRoutes(vector<int>& locations, int start, int finish, int fuel) {
        int n=locations.size();
    dp.resize(n,vector<int>(fuel+1,-1));
          return fun(start,fuel,locations,finish);

    }
};