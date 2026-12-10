class Solution {
public:
vector<vector<int>>adj;
vector<vector<int>>freq;
vector<int>vis;
bool dfs(int node, vector<int>& vis, vector<int>& pathVis) {
    vis[node] = 1;
    pathVis[node] = 1;
    for (auto it : adj[node]) {
        if (!vis[it]) {
            if (dfs(it, vis, pathVis))
                return true;
        }
        else if (pathVis[it]) {
            return true;
        }
    }
    pathVis[node] = 0;
    return false;
}
bool isCyclic(int V) {
    vector<int> vis(V, 0);
    vector<int> pathVis(V, 0);
    for (int i = 0; i < V; i++) {
        if (!vis[i]) {
            if (dfs(i,  vis, pathVis))
                return true;
        }
    }
    return false;
}
int ans=0;
void fun(int node,string &colors){
    vis[node]=true;
    for(int it:adj[node]){
        if(!vis[it])  fun(it,colors);
        for(int i=0;i<26;i++){
                freq[node][i]=max(freq[node][i],freq[it][i]);
                ans=max(ans,freq[node][i]);
            }
        }
        freq[node][colors[node] - 'a']++;

      for (int i = 0; i < 26; i++) {
        ans = max(ans, freq[node][i]);
      }
}
    int largestPathValue(string colors, vector<vector<int>>& edges) {
        int n=colors.size();
        adj.resize(n);
        freq.assign(n,vector<int>(26,0));
        for(auto it:edges){
            adj[it[0]].push_back(it[1]);
        }
        vis.assign(n,0);
        if(isCyclic(n)) return -1;
        for(int i=0;i<n;i++){
            if(!vis[i]){
                fun(i,colors);
            }
        }
        return ans;
    }
};