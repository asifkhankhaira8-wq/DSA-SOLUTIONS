class Solution {
public:
unordered_map<int,vector<int>>adj;
unordered_map<int,bool>vis;
vector<int>path;
void dfs(int node){
    vis[node]=true;
    path.push_back(node);
    for(int it:adj[node]){
        if(vis[it]) continue;
        dfs(it);
    }
}
   vector<int> restoreArray(vector<vector<int>>& adjacentPairs) {
        int n=adjacentPairs.size();
        for(auto it:adjacentPairs){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        int start=-1;
        for(auto it:adj){
            if(it.second.size()==1){
                start=it.first;
                break;
            }
        }

        dfs(start);
       return path;
    }
};