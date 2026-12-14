class Solution {
public:
vector<vector<int>>adj;
int dfs(int node,vector<int>&vis){
    vis[node]=true;
    int nodes=1;
    for(int it:adj[node]){
        if(!vis[it]){
         nodes+=dfs(it,vis);
        }
    }
    return nodes;
}
    int maximumDetonation(vector<vector<int>>& bombs) {
        int n=bombs.size();
       adj.resize(n,{});
         for(int i=0;i<n;i++){
            int u=bombs[i][0];
            int v=bombs[i][1];
            int r=bombs[i][2];
            for(int j=0;j<n;j++){
                if(i==j) continue;
                  double d = hypot(u-bombs[j][0], v-bombs[j][1]);
                  if(d<=r){
                    adj[i].push_back(j);
                  }
            }
         }
         int maxi=0;
         for(int i=0;i<n;i++){
                vector<int>vis(n,0);
                int val=dfs(i,vis);
                maxi=max(maxi,val);
            
         }
         return maxi;
    }
};