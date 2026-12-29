class DSU {
public:
    vector<int> parent, size;
    DSU(int n) {
        parent.resize(n);
        size.resize(n, 1);
        for(int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }
    int find(int node) {
        if(parent[node] == node) return node;
        return parent[node] = find(parent[node]);
    }
    void unionBySize(int u, int v) {
        int pu = find(u);
        int pv = find(v);
        if(pu == pv) return;
        if(size[pu] < size[pv]) {
            swap(pu, pv);
        }
        parent[pv] = pu;
        size[pu] += size[pv];
    }
};
vector<int>vis;
vector<vector<vector<int>>>adj;
int dfs(int node){
    vis[node]=true;
    int w=-1;
    for(auto it:adj[node]){
        w=w & it[1];
        if(!vis[it[0]]){
           w=w & dfs(it[0]);
        }
    }
    return w;
}
class Solution {
public:
    vector<int> minimumCost(int n, vector<vector<int>>& edges, vector<vector<int>>& query) {
        DSU dsu(n);
        adj.assign(n,{});
        for(auto it:edges){
            dsu.unionBySize(it[0],it[1]);
            adj[it[0]].push_back({it[1],it[2]});
            adj[it[1]].push_back({it[0],it[2]});
        }
        vector<int>par;
        for(int i=0;i<n;i++) if(dsu.find(i)==i) par.push_back(i);
        vis.assign(n,false);
        vector<int>weights(n,0);
        for(int it:par){
            weights[it]=dfs(it);
        }
        vector<int>ans;
        for(auto it:query){
              int u=it[0];
              int v=it[1];
              if(dsu.find(u)!=dsu.find(v)) ans.push_back(-1);
              else {
                  int w=dsu.find(u);
                  ans.push_back(weights[w]);
              }
        }
        return ans;
    }
};