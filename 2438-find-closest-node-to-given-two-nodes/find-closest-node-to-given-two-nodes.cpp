class Solution {
public:
vector<int>vis,dist;
vector<vector<int>>adj;
void dfs(int node,int val){
    if(node ==-1 || dist[node]!=-1) return ;
    dist[node]=val;
    dfs(adj[node][0],val+1);
}
int ans=-1;
int D=INT_MAX;
void dfs2(int node,int val){
      if(node ==-1 || vis[node]!=-1) return ;
      vis[node]=val;
      if(dist[node]!=-1) {
          int x=max(vis[node],dist[node]);
         if(x<D || (x==D && node<ans)) {
           ans=node;
           D=x;
}
      }
      dfs2(adj[node][0],val+1);
}
    int closestMeetingNode(vector<int>& edges, int node1, int node2) {
        int n=edges.size();
        adj.resize(n);
        for(int i=0;i<n;i++) adj[i].push_back(edges[i]);
        vis.assign(n,-1);
        dist.assign(n,-1);
      dfs(node1,0);
      dfs2(node2,0);
      return ans;
        

    }
};