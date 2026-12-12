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
    void Union(int u,int v) {
        u=find(u);
        v=find(v);
        if(u==v) return;
        if(size[u]<size[v]) swap(u,v);

        parent[v]=u;
        size[u]+=size[v];
    }
};
class Solution {
public:
    vector<bool> distanceLimitedPathsExist(int n, vector<vector<int>>& edgeList, vector<vector<int>>& queries) {
    vector<bool>ans(queries.size(),false);
    for(int i=0;i<queries.size();i++){
        queries[i].push_back(i);
    }
    sort(queries.begin(),queries.end(),[](auto &v1,auto &v2){
        return v1[2]<v2[2];
    });
     sort(edgeList.begin(),edgeList.end(),[](auto &v1,auto &v2){
        return v1[2]<v2[2];
    });
    DSU dsu(n);
    int j=0;
    for(int i=0;i<queries.size();i++){
        auto q=queries[i];
        int u=q[0];
        int v=q[1];
        int d=q[2];
        int idx=q[3];
        while(j<edgeList.size() && edgeList[j][2]<d){
            dsu.Union(edgeList[j][0],edgeList[j][1]);
            j++;
        }
        if(dsu.find(u)==dsu.find(v)) ans[idx]=true;
    }
    return ans;

    }
};