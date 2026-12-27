class Solution {
public:
vector<vector<pair<int,int>>>adj;
priority_queue<pair<long long,int>,vector<pair<long long,int>>,greater<pair<long long,int>>>pq;
vector<vector<long long>>dist;
long long val=1e18;

/*long long fun(int node ,int target){
    pq={};
    dist.assign(26,vector<long long>(26,val));
    pq.push({0,node});
    dist[node]=0;
    while(!pq.empty()){
       auto [wt,root]=pq.top();
       pq.pop();
       if(root==target) return wt;
       //if(dist[root]<=wt) continue;
       
       for(auto neigh:adj[root]){
          int x=neigh.first;
          long long w=neigh.second;
          if(w+wt<dist[x]){
            dist[x]=w+wt;
            pq.push({dist[x],x});
          }
       }

    }
    return -1;

}*/
  void floydWarshall(int n) {
    
    for(int k=0;k<n;k++) {
        for(int i=0;i<n;i++) {
            for(int j=0;j<n;j++) {
                if(dist[i][k]!=1e18 &&
                   dist[k][j]!=1e18) {
                  dist[i][j] = min(dist[i][j],dist[i][k] + dist[k][j]
                    );
                }
            }
        }
    }
}
    long long minimumCost(string source, string target, vector<char>& original, vector<char>& changed, vector<int>& cost) {
        adj.resize(26,{});
        int n=cost.size();
        dist.assign(26,vector<long long>(26,val));
     for(int i=0;i<26;i++){
        dist[i][i]=0;
     }
        for(int i=0;i<n;i++){
          int u=original[i]-'a';
          int v=changed[i]-'a';
          int w=cost[i];
         dist[u][v]=min(dist[u][v],(long long)w);
        //  adj[u].push_back({v,w});
        }
        long long ans=0;
        floydWarshall(26);
        for(int i=0;i<source.size();i++){
            if(source[i]==target[i]) continue;
            int node=source[i]-'a';
            int targ=target[i]-'a';
            long long val=dist[node][targ];
            if(val==1e18) return -1;
             ans+=val;
        }
        return ans;
    }
};