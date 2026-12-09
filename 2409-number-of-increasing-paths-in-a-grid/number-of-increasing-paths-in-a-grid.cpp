class Solution {
public:
int MOD=1e9+7;
int dx[4]={1,-1,0,0};
int dy[4]={0,0,1,-1};
vector<vector<int>>dp;
int fun(int x,int y,vector<vector<int>>& grid){
    int n=grid.size();
    int m=grid[0].size();
    if(dp[x][y]!=-1) return dp[x][y];
    int val=1;
    for(int k=0;k<4;k++){
        int nx=x+dx[k];
        int ny=y+dy[k];
 if(nx>=0 && ny>=0 && nx<n && ny<m && grid[nx][ny]>grid[x][y]){
           int vl=fun(nx,ny,grid);
           val=(val+vl)%MOD;
     }
    }
    return dp[x][y]=val;
}
    int countPaths(vector<vector<int>>& grid) {
        int ans=0;
        int n=grid.size();
        int m=grid[0].size();
        dp.resize(n,vector<int>(m,-1));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                    ans=(ans+fun(i,j,grid))%MOD;
                
            }
        }
        return ans;
    }
};