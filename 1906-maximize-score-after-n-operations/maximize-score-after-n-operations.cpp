class Solution {
public:
int fun(vector<int>& nums,vector<bool>& vis,int opr,unordered_map<vector<bool>,int>&mp){
    if(mp.find(vis)!=mp.end()) return mp[vis];
    int max_score=0;
    int n=nums.size();
    for(int i=0;i<=n-2;i++){
        if(vis[i]) continue;
        for(int j=i+1;j<n;j++){
            if(vis[j]) continue;
            int val=opr*gcd(nums[i],nums[j]);
            vis[i]=true;
            vis[j]=true;
            int x=fun(nums,vis,opr+1,mp);
            max_score=max(max_score,val+x);
            vis[i]=false;
            vis[j]=false;
        }
    }
    return mp[vis]=max_score;
}
    int maxScore(vector<int>& nums) {
      unordered_map<vector<bool>,int>mp;
        int n=nums.size();
        vector<bool>vis(n,0);
        return fun(nums,vis,1,mp);
    }
};
//TC -->(n-1)!! without memoization 
// TC-->()