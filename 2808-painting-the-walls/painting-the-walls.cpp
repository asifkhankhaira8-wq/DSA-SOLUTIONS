class Solution {
public:
vector<vector<int>>dp;
int fun(int i,int n,vector<int>& cost, vector<int>& time){
    if(n<=0) return 0;
    if(i==cost.size()){
        return 1e9;
    }
    if(dp[i][n]!=-1) return dp[i][n];
    int take=cost[i]+fun(i+1,n-(time[i]+1),cost,time);
    int notTake=fun(i+1,n,cost,time);
    return dp[i][n]=min(take,notTake);
}
    int paintWalls(vector<int>& cost, vector<int>& time) {
        int n=cost.size();
        dp.resize(n,vector<int>(n+1,-1));
        return fun(0,n,cost,time);
    }
};