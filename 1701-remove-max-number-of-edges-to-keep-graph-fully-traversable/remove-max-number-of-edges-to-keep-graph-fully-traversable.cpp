class DSU {
public:
    vector<int> parent, size;

    DSU(int n) {
        parent.resize(n+1);
        size.resize(n+1,1);

        for(int i=0;i<=n;i++) {
            parent[i]=i;
        }
    }

    int find(int x) {
        if(parent[x]==x) return x;
        return parent[x]=find(parent[x]);
    }

     bool Union(int u,int v) {
        u=find(u);
        v=find(v);

        if(u==v) return false;

        if(size[u]<size[v]) swap(u,v);

        parent[v]=u;
        size[u]+=size[v];
        return true;
    }
};
class Solution {
public:
vector<vector<pair<int,int>>>adj;
    int maxNumEdgesToRemove(int n, vector<vector<int>>& edges) {
        adj.resize(n);
        DSU dsu1(n);
        DSU dsu2(n);
        int cnt=0;
        for(int i=0;i<edges.size();i++){
        if(edges[i][0]!=3) continue;
       bool a = dsu1.Union(edges[i][1],edges[i][2]);
       bool b = dsu2.Union(edges[i][1],edges[i][2]);
            if(!a && !b) cnt++;
        }
         for(int i=0;i<edges.size();i++){
          if(edges[i][0]!=1) continue;
         if(!dsu1.Union(edges[i][1],edges[i][2])){
             cnt++;
          }
        }
         for(int i=0;i<edges.size();i++){
          if(edges[i][0]!=2) continue;
         if(!dsu2.Union(edges[i][1],edges[i][2])){
             cnt++;
          }
        }int val1=0;
        int val2=0;
     for(int i=1;i<=n;i++) {
    if(dsu1.find(i)==i) val1++;
    if(dsu2.find(i)==i) val2++;
}
     if(val1>1 || val2>1) return -1;
      return cnt;
       
    }
};