class DSU {
public:
    vector<int> par, sz;
    DSU(int n) {
        par.resize(n);
        sz.resize(n,1);
        for(int i=0;i<n;i++) par[i]=i;
    }
    int find(int x) {
        if(par[x]==x) return x;
        return par[x]=find(par[x]);
    }
    void unite(int a,int b) {
        a=find(a);
        b=find(b);
        if(a==b) return;
        if(sz[a]<sz[b]) swap(a,b);
        par[b]=a;
        sz[a]+=sz[b];
    }
};

class Solution {
public:
int kruskal(int n, vector<vector<int>>& edges, int skip, int force) {
    DSU dsu(n);
    int ans=0;
    int cnt=0;
    if(force!=-1) {
        for(auto it:edges) {
            if(it[3]==force) {
                int u=it[0];
                int v=it[1];
                int wt=it[2];

                dsu.unite(u,v);
                ans+=wt;
                cnt++;
                break;
            }
        }
    }
    for(auto it:edges) {
        int u=it[0];
        int v=it[1];
        int wt=it[2];
        int idx=it[3];
        if(idx==skip || idx==force) continue;
        if(dsu.find(u)!=dsu.find(v)) {
            dsu.unite(u,v);
            ans+=wt;
            cnt++;
            if(cnt==n-1) break;
        }
    }
    if(cnt!=n-1) return INT_MAX;
    return ans;
}

    vector<vector<int>> findCriticalAndPseudoCriticalEdges(int n, vector<vector<int>>& edges) {
        for(int i=0;i<edges.size();i++) {
            edges[i].push_back(i);
        }
        sort(edges.begin(),edges.end(),
        [](vector<int>& a, vector<int>& b) {
            return a[2]<b[2];
        });
        int mini=kruskal(n,edges,-1,-1);
        vector<int>critical;
        vector<int>pseudo;
        for(int i=0;i<edges.size();i++) {
            int idx=edges[i][3];
            int temp=kruskal(n,edges,idx,-1);

            if(temp>mini) {
                critical.push_back(idx);
            }
            else {
                temp=kruskal(n,edges,-1,idx);
                if(temp==mini) {
                    pseudo.push_back(idx);
                }
            }
        }

        return {critical,pseudo};
    }
};