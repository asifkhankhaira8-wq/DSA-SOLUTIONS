class Solution {
public:
unordered_map<int,vector<int>>adj;
unordered_map<int,pair<int,int>>Degree;
vector<int>path;
void dfs(int node){
    while(!adj[node].empty()){
          int neigh=adj[node].back();
           adj[node].pop_back();
           dfs(neigh);
    }
    path.push_back(node);
}
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
       for(auto it:pairs){
        adj[it[0]].push_back(it[1]);
        Degree[it[1]].first++;
        Degree[it[0]].second++;
       }
       int start=-1;
       for(auto it:Degree){
          auto item=it.second;
          int val=item.second-item.first;
          if(val==1){
            start=it.first;
            break;
          }
       }
       if(start==-1) start=pairs[0][0];
       dfs(start);
       reverse(path.begin(),path.end());
        vector<vector<int>>ans;
        for(int i=0;i<path.size()-1;i++){
            ans.push_back({path[i],path[i+1]});
        }
        return ans;
    }
};