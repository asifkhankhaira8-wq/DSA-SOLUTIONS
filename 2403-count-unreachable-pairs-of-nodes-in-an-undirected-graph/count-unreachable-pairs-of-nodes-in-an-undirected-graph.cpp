class Solution {
public:
class DSU {
public:
    vector<int> parent, size;
    DSU(int n) {
        parent.resize(n + 1);
        size.resize(n + 1, 1);
        for(int i = 0; i <= n; i++) {
            parent[i] = i;
        }
    }
    int find(int node) {
        if(parent[node] == node) return node;
        return parent[node] = find(parent[node]);
    }
    void Union(int u, int v) {
        int pu = find(u);
        int pv = find(v);
        if(pu == pv) return;
        if(size[pu] < size[pv]) {
            parent[pu] = pv;
            size[pv] += size[pu];
        }
        else {
            parent[pv] = pu;
            size[pu] += size[pv];
        }
    }
    bool connected(int u, int v) {
        return find(u) == find(v);
    }
};
    long long countPairs(int n, vector<vector<int>>& edges) {
        DSU ds(n);
        for(auto it:edges){
            ds.Union(it[0],it[1]);
        }
        vector<int>nums;
        for(int i=0;i<n;i++){
            if(ds.parent[i]==i){
                nums.push_back(ds.size[i]);
            }
        }
        long long ans=0;
        int m=nums.size();
        vector<int>suffix(nums.size());
        suffix[m-1]=nums[m-1];
        for(int i=m-2;i>=0;i--){
          suffix[i]=suffix[i+1]+nums[i];
        }
        for(int i=0;i<nums.size()-1;i++){
            ans+=1LL*nums[i]*suffix[i+1];
        }
        return ans;
    }
};