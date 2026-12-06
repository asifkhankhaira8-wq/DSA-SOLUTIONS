class Solution {
public:
vector<vector<int>>adj;
vector<vector<int>>adj2;
int cnt=0;
void fun(int node,int par){
     for(int it:adj[node]){
        if(it==par) continue;
        for(int it2:adj2[node]) {
            if(it2==it) cnt++;
        }
        fun(it,node);
     }
}
    int minReorder(int n, vector<vector<int>>& connections) {
        adj.resize(n);
        adj2.resize(n);
        for(auto it:connections){
            int u=it[0];
            int v=it[1];
            adj2[u].push_back(v);
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        fun(0,-1);
        return cnt;
    }
};