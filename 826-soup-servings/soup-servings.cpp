class Solution {
public:
vector<vector<double>>dp;
vector<pair<int,int>>val={{100,0},{75,25},{50,50},{25,75}};
  double fun(int a,int b){
    if(a<=0 && b<=0) return 0.5;
    if(a<=0) return 1.0;
    if(b<=0) return 0.0;
    if(dp[a][b]!=-1.0) return dp[a][b];
    double prob=0;
    for(auto it:val){
        prob+=fun(a-it.first,b-it.second);
    }

     return dp[a][b]=0.25*prob;
  }
    double soupServings(int n) {
     if(n>=5000) return 1;
     dp.assign(n+1,vector<double>(n+1,-1.0));
     return fun(n,n);
    }
};