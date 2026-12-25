class Solution {
public:
unordered_map<int,vector<int>>mp;
    int numBusesToDestination(vector<vector<int>>& routes, int source, int target) {
        if(source==target) return 0;
       for(int i=0;i<routes.size();i++){
        for(auto it:routes[i]){
            mp[it].push_back(i);
        }
       }
       queue<int>q;
       vector<int>vis(routes.size(),0);
       for(int it:mp[source]){
        q.push(it);
        vis[it]=true;
       }
       int cnt=1;
       while(!q.empty()){
        int sz=q.size();
        while(sz--){
          int top=q.front();
          q.pop();
            for(int item:routes[top]){
                if(item==target) return cnt;
                for(int it:mp[item]){
                    if(!vis[it]) {
                        vis[it]=true;
                        q.push(it);}
                }
            }
            
          }
          cnt++;
       }
       return -1;
    }
};