class Solution {
public:
    int maximalNetworkRank(int n, vector<vector<int>>& roads) {
        vector<vector<int>>adj;
        adj.resize(n,{});
         map<pair<int,int>,bool>mp;
        for(auto it:roads){
            mp[{it[0],it[1]}]=true;
            mp[{it[1],it[0]}]=true;
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        int ans=0;
         for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i==j) continue;
                int val=adj[i].size()+adj[j].size();
                if(mp.find({i,j})!=mp.end()) val--;
                ans=max(ans,val);
            }
         }
        return ans;

    }
};