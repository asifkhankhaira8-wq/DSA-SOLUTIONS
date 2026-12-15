class Solution {
public:
int N;
int dx[8]={2,2,-2,-2,1,1,-1,-1};
int dy[8]={1,-1,1,-1,2,-2,2,-2};

vector<vector<vector<pair<double,double>>>>dp;
pair<double,double> fun(int x,int y,int k){
      if(k==0) return {1,0};
      if(dp[x][y][k].first!=-1) return dp[x][y][k];
      double in=0,out=0;
      for(int i=0;i<8;i++){
        int nx=x+dx[i];
        int ny=y+dy[i];
        bool check=(nx>=0 && ny>=0 && nx<N && ny<N);
        if(check){
           auto val=fun(nx,ny,k-1);
           in+=val.first/8.0;
           out+=val.second/8.0;
        }
        else out+=1.0/8.0;
      }
      return dp[x][y][k]={in,out};
}
double knightProbability(int n,int k,int row,int column){
       N=n;
       dp.assign(n,vector<vector<pair<double,double>>>(n,vector<pair<double,double>>(k+1,{-1,-1})));

       auto val=fun(row,column,k);

       return val.first;
}
};