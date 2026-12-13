class Solution {
public:
vector<vector<int>>dp;
int fun(int i,int k,vector<vector<int>>& events){
    if(i>=events.size() || k<=0) return 0;
    if(dp[i][k]!=-1) return dp[i][k];
    int notTake=fun(i+1,k,events);
    int idx=upper_bound(events.begin(),events.end(),events[i][1],[](int val,auto &v){
        return val<v[0];
    })-events.begin();
    int take=events[i][2]+fun(idx,k-1,events);
    return dp[i][k]=max(take,notTake);
}
    int maxValue(vector<vector<int>>& events, int k) {
        sort(events.begin(),events.end());
        int n=events.size();
        dp.assign(n,vector<int>(k+1,-1));
        return fun(0,k,events);
    }
};