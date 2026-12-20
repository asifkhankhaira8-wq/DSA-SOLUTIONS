class Solution {
public:
vector<vector<int>>adj;
    bool validateBinaryTreeNodes(int n, vector<int>& leftChild, vector<int>& rightChild) {
       // if(n==1) return true;
        vector<int>indegree(n,0);
        adj.resize(n);
        for(int i=0;i<n;i++){
            int u=leftChild[i];
            int v=rightChild[i];
            if(u!=-1) {
                adj[i].push_back(u);
                indegree[u]++;
                }
            if(v!=-1) {
                indegree[v]++;
                adj[i].push_back(v);
            }
        }
        int start=-1;
        int cnt=0;
        for(int i=0;i<n;i++){
             int u=leftChild[i];
            int v=rightChild[i];
            if(indegree[i]==0){
                start=i;
                cnt++;
            }
            if(indegree[i]>1) return false;
        }
        if(cnt!=1) return false;
        vector<int>vis(n,false);
        queue<int>q;
        q.push(start);
        vis[start]=true;
        while(!q.empty()){
            int sz=q.size();
            while(sz--){
                int top=q.front();
                q.pop();
                if(adj[top].size()>2) return false;
                for(auto it:adj[top]){
                    if(vis[it]) return false;
                    vis[it]=true;
                    q.push(it);
                }
            }

        }
        for(int i=0;i<n;i++){
             int u=leftChild[i];
            int v=rightChild[i];
            if(vis[i]==0 ){
                return false;
        }}

        return true;
    }
};