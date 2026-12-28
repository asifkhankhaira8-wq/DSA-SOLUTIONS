class Solution {
public:
    int constrainedSubsetSum(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int>dp(n,0);
        set<pair<int,int>>st;
        for(int i=0;i<n;i++){
           if(i>k){
              st.erase({dp[i-k-1],i-k-1});
           }
         int maxi=0;
         if(!st.empty()) maxi=max(0,st.rbegin()->first);
            dp[i]=nums[i]+maxi;
           st.insert({dp[i],i});
        }

        return *max_element(dp.begin(),dp.end());
    }
};