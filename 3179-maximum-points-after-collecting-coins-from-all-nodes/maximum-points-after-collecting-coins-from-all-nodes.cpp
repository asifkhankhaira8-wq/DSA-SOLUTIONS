class Solution {
public:
vector<vector<int>>adj;
vector<vector<int>>dp;

int fun(int node,int c,int par,vector<int>& coins,int k){
    if(dp[node][c]!=-1) return dp[node][c];
     int x=0;
     int y=0;
      for(int it:adj[node]){
         if(it==par) continue;
           x+=fun(it,c,node,coins,k);
           if(c>=14) y+=fun(it,c,node,coins,k);
           else  y+=fun(it,c+1,node,coins,k);
       }
   return dp[node][c]=max(x+(coins[node]/pow(2,c))-k, y+(coins[node]/pow(2,c+1)));
}
    int maximumPoints(vector<vector<int>>& edges,vector<int>& coins,int k) {
        int n=coins.size();
        adj.assign(n+1,{});

        for(auto it:edges){
            int u=it[0];
            int v=it[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
      dp.assign(n+1,vector<int>(15,-1));
      return fun(0,0,-1,coins,k);

    }
};