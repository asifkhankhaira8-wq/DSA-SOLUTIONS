class Solution {
public:
    map<string,vector<string>> adj;
    vector<string>path;
    void dfs(string node){
        while(!adj[node].empty()){
            string next=adj[node].back();
            adj[node].pop_back();
            dfs(next);
        }
        path.push_back(node);
    }

    vector<string> findItinerary(vector<vector<string>>& tickets) {
        
        adj.clear();
        path.clear();

        for(auto &it:tickets){
            adj[it[0]].push_back(it[1]);
        }
        for(auto &it:adj){
            sort(it.second.rbegin(),it.second.rend());
        }
        dfs("JFK");
        reverse(path.begin(),path.end());

        return path;
    }
};