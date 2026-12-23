class Graph {
public:
        vector<int>dist;
 priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    vector<vector<pair<int,int>>>adj;
    int len;
    Graph(int n, vector<vector<int>>& edges) {
        len=n;
        adj.resize(n,{});
        for(auto it:edges){
            adj[it[0]].push_back({it[1],it[2]});
        }
    }
    void addEdge(vector<int> edge) {
        adj[edge[0]].push_back({edge[1],edge[2]});
    }
    int shortestPath(int node1, int node2) {
        dist.assign(len,INT_MAX);
        pq={};
        pq.push({0,node1});
        dist[node1]=0;
        while(!pq.empty()){
            auto [wt,node]=pq.top();
            pq.pop();
            if(node==node2) return wt;
            for(auto it:adj[node]){
                int w=it.second;
                int root=it.first;
                if(dist[root]>w+wt){
                    dist[root]=w+wt;
                    pq.push({w+wt,root});
                }
            }
        }
        return -1;
    }
};

/**
 * Your Graph object will be instantiated and called as such:
 * Graph* obj = new Graph(n, edges);
 * obj->addEdge(edge);
 * int param_2 = obj->shortestPath(node1,node2);
 */