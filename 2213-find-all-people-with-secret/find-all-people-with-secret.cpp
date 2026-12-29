class DSU {
public:
    vector<int> parent, size;
    DSU(int n) {
        parent.resize(n);
        size.resize(n, 1);
        for(int i=0;i<n;i++) {
            parent[i]=i;
        }
    }
    int find(int node) {
        if(parent[node]==node) return node;
        return parent[node]=find(parent[node]);
    }
    void unionBySize(int u, int v) {
        int pu=find(u);
        int pv=find(v);
        if(pu==pv) return;
        if(size[pu]<size[pv]) {
            swap(pu, pv);
        }
        parent[pv] = pu;
        size[pu] += size[pv];
    }
};
class Solution {
public:
    vector<int> findAllPeople(int n, vector<vector<int>>& meetings, int firstPerson) {
        DSU dsu(n);
    sort(meetings.begin(),meetings.end(),[](vector<int>&v1,vector<int>&v2){
      return v1[2]<v2[2];
    });
      dsu.unionBySize(0,firstPerson);
      int i=0;
      int m=meetings.size();
      while(i<m){
        int t=meetings[i][2];
        int j=i;
        vector<int>people;
        while(i<m && meetings[i][2]==t){
            int u=meetings[i][0];
            int v=meetings[i][1];
             dsu.unionBySize(u,v);
             people.push_back(u);
             people.push_back(v);
             i++;
        }
       for(int p:people) {
                if(dsu.find(p)!=dsu.find(0)) {
                    dsu.parent[p]=p;
                    dsu.size[p]=1;
                }
            }
      }
        vector<int>ans;
        for(int i=0;i<n;i++) {
            if(dsu.find(i)==dsu.find(0)) {
                ans.push_back(i);
            }
        }
        return ans;

    }
};