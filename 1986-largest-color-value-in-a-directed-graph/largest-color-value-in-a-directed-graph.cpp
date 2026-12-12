class Solution {
public:
 int largestPathValue(string colors, vector<vector<int>>& edges) {
     int n=colors.size();
       vector<vector<int>>adj(n);
       queue<int>q;
       vector<vector<int>>freq(n,vector<int>(26,0));
       vector<int>indegree(n,0);
       for(auto it:edges){
        adj[it[0]].push_back(it[1]);
        indegree[it[1]]++;
       } 
       for(int i=0;i<n;i++){
        if(indegree[i]==0) q.push(i);
       }
       int vis_node=0;
       int ans=0;
       while(!q.empty()){
           int node=q.front();
           q.pop();
           vis_node++;
           freq[node][colors[node]-'a']++;
           ans=max(ans,freq[node][colors[node]-'a']);
           for(int it:adj[node]){
            for(int i=0;i<26;i++){
              freq[it][i]=max(freq[it][i],freq[node][i]);}
              indegree[it]--;
              if(indegree[it]==0) q.push(it);
           }
       }
       if(vis_node<n) return -1;
       return ans;
    }
};