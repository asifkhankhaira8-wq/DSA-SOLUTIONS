class Solution {
public:
int dx[4]={-1,1,0,0};
int dy[4]={0,0,1,-1};
int M,N;
int MOD=1e9+7;
vector<vector<vector<int>>>dp;
  int fun(int x,int y,int moves){
      if(moves==0) return 0;
      if(dp[x][y][moves]!=-1) return dp[x][y][moves];
      int ways=0;
      for(int i=0;i<4;i++){
        int nx=x+dx[i];
        int ny=y+dy[i];
        bool b= (nx>=0 && nx<N && ny>=0 && ny<M);
        if(b)  ways=(ways+fun(nx,ny,moves-1))%MOD;
        else ways=(ways+1)%MOD;
      }
      return dp[x][y][moves]=ways;

  }
    int findPaths(int m, int n, int maxMove, int startRow, int startColumn) {
        dp.assign(m,vector<vector<int>>(n,vector<int>(maxMove+1,0)));
        N=m;
        M=n;
       // return fun(startRow,startColumn,maxMove);
                for(int moves=1;moves<=maxMove;moves++){
        for(int x=0;x<N;x++){
            for(int y=0;y<M;y++){
     int ways=0;
     for(int i=0;i<4;i++){
        int nx=x+dx[i];
        int ny=y+dy[i];
        bool b= (nx>=0 && nx<N && ny>=0 && ny<M);
        if(b)  ways=(ways+dp[nx][ny][moves-1])%MOD;
        else ways=(ways+1)%MOD;
    }
          dp[x][y][moves]=ways;

                }

            }
        }
        return dp[startRow][startColumn][maxMove];

        
    }
};