class Solution {
public:
    const long long INF=1e18;
    vector<vector<pair<int,int>>>adj;

    vector<long long> dijkstra(int src, int n) {
        vector<long long> dist(n, INF);
        priority_queue<pair<long long,int>,
        vector<pair<long long,int>>,
        greater<pair<long long,int>>> pq;
        dist[src]=0;
        pq.push({0,src});
        while(!pq.empty()) {
            auto [d, node]=pq.top();
            pq.pop();
            if(d>dist[node]) continue;
            for(auto [v,w] : adj[node]) {
                if(d+w<dist[v]) {
                    dist[v]=d+w;
                    pq.push({dist[v], v});
                }
            }
        }
        return dist;
    }
    vector<bool> findAnswer(int n, vector<vector<int>>& edges) {
        adj.assign(n, {});
        for(int i=0;i<edges.size();i++) {
            int u=edges[i][0];
            int v=edges[i][1];
            int w=edges[i][2];
            adj[u].push_back({v, w});
            adj[v].push_back({u, w});
        }
        vector<long long>dist1=dijkstra(0, n);
        vector<long long>dist2=dijkstra(n-1, n);
        vector<bool> res(edges.size(), false);
        for(int i=0;i<edges.size();i++) {
            int u=edges[i][0];
            int v=edges[i][1];
            int w=edges[i][2];
            if(dist1[u]+w+dist2[v]==dist1[n-1] ||
               dist1[v]+w+dist2[u]==dist1[n-1]) {
                res[i]=true;
            }
        }
        return res;
    }
};