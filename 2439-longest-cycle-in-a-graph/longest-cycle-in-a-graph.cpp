class Solution {
public:
vector<vector<int>>adj;
vector<pair<int,int>>vis;
int ans=-1;
void dfs(int node,int compo,int sz){
    vis[node]={sz,compo};
    for(int it:adj[node]){
        if(!vis[it].first){
            dfs(it,compo,sz+1);
        }
        else{
            if(vis[it].second==compo){
                ans=max(ans,sz-vis[it].first+1);
            }
        }
    }
}
    int longestCycle(vector<int>& edges) {
        int n=edges.size();
        adj.resize(n);
        for(int i=0;i<n;i++){
            if(edges[i]==-1) continue;
            adj[i].push_back(edges[i]);
        }
        vis.assign(n,{0,-1});
        for(int i=0;i<n;i++){
           if(!vis[i].first){
            dfs(i,i,1);
           }
        }
        return ans;
    }
};