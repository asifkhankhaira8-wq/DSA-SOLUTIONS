class Solution {
public:
    vector<vector<pair<int,double>>> adj;

    double bfs(int node, int target, vector<int>& vis) {
        queue<pair<int,double>> q;
        q.push({node, 1.0});
        vis[node] = true;
        while(!q.empty()) {
            auto [root, val] = q.front();
            q.pop();
            if(root == target) return val;
            for(auto it : adj[root]) {
                if(!vis[it.first]) {
                    vis[it.first] = true;
                    q.push({it.first, val * it.second});
                }
            }
        }
        return -1.00000;
    }

    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        unordered_map<string,int> mp;
        int val = 0;
        for(int i = 0; i < equations.size(); i++) {
            auto it = equations[i];
            if(mp.find(it[0]) == mp.end()) {
                mp[it[0]] = val++;
            }
            if(mp.find(it[1]) == mp.end()) {
                mp[it[1]] = val++;
            }
        }
        adj.assign(mp.size(), {});
        for(int i = 0; i < equations.size(); i++) {
            int u = mp[equations[i][0]];
            int v = mp[equations[i][1]];
            adj[u].push_back({v, values[i]});
            adj[v].push_back({u, 1.0 / values[i]});
        }
        vector<double> ans(queries.size(), -1.00000);
        for(int i = 0; i < queries.size(); i++) {
            if(mp.find(queries[i][0]) == mp.end() || mp.find(queries[i][1]) == mp.end()) continue;
            vector<int> vis(mp.size(), 0);
            ans[i] = bfs(mp[queries[i][0]], mp[queries[i][1]], vis);
        }

        return ans;
    }
};