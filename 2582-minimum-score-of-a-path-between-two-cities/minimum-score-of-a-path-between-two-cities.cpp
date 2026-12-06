class Solution {
public:
vector<vector<pair<int,int>>>adj;
int mini=INT_MAX;
vector<int>vis;
void dfs(int node){
  vis[node]=true;
  for(auto it:adj[node]){
    mini=min(it.second,mini);
    if(vis[it.first]) continue;
      dfs(it.first);
  }
}
    int minScore(int n, vector<vector<int>>& roads) {
       adj.resize(n+1);
       vis.assign(n+1,0);
       for(int i=0;i<roads.size();i++){
           int u=roads[i][0];
           int v=roads[i][1];
           int w=roads[i][2];
           adj[u].push_back({v,w});
           adj[v].push_back({u,w});
       }
     dfs(1);
     return mini;
    }
};