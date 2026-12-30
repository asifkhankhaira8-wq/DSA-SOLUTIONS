class Solution {
public:
int MOD=1e9+7;
map<pair<int,int>,int>mp;
int dx[8]={2,2,-2,-2,1,1,-1,-1};
int dy[8]={1,-1,1,-1,2,-2,2,-2};
vector<vector<vector<int>>>dp;
int fun(int x,int y,int n){
   if(n==0) return 1;
   if(dp[x][y][n]!=-1) return dp[x][y][n];
   int ans=0;
   for(int i=0;i<8;i++){
    int nx=x+dx[i];
    int ny=y+dy[i];
    if(mp.find({nx,ny})==mp.end()) continue;
    ans=(ans+fun(nx,ny,n-1))%MOD;
   }
   return dp[x][y][n]=ans%MOD;
}
    int knightDialer(int n) {
        int ans=0;
mp[{0,0}]=1,mp[{0,1}]=2,mp[{0,2}]=3,mp[{1,0}]=4,mp[{1,1}]=5;
mp[{1,2}]=6,mp[{2,0}]=7,mp[{2,1}]=8,mp[{2,2}]=9,mp[{3,1}]=0;
        dp.assign(4,vector<vector<int>>(4,vector<int>(n+1,-1)));
        for(auto it:mp){
           ans=(ans+fun(it.first.first,it.first.second,n-1))%MOD;
        }
        return ans;
    }
};