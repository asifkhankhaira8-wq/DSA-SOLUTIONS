class Solution {
public:
    double maxProbability(int n, vector<vector<int>>& edges, vector<double>& succProb, int start_node, int end_node) {
        vector<vector<pair<int,double>>>adj(n);
        vector<double>probablity(n,0);
        for(int i=0;i<edges.size();i++){
            auto it=edges[i];
            adj[it[0]].push_back({it[1],succProb[i]});
            adj[it[1]].push_back({it[0],succProb[i]});
        }
        priority_queue<pair<double,int>>pq;
        pq.push({1.0,start_node});
        while(!pq.empty()){
            auto [prob,node]=pq.top();
            pq.pop();
            if(node==end_node) return prob;
            for(auto neigh:adj[node]){
                 if(probablity[neigh.first]<prob*neigh.second){
                    probablity[neigh.first]=prob*neigh.second;
                    pq.push({probablity[neigh.first],neigh.first});
                 }
            }
        }
      return 0;

    }
};