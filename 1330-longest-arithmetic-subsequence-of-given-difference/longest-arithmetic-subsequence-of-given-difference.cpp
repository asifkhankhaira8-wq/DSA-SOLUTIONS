class Solution {
public:
    int longestSubsequence(vector<int>& arr, int diff) {
        vector<int>dp(4*1e4+3,0);
        int val=2*1e4+1;
        int maxi=0;
        for(int i=0;i<arr.size();i++){
            dp[arr[i]+val]=1+dp[arr[i]-diff+val];
            maxi=max(maxi,dp[arr[i]+val]);
        }
        return maxi;
    }
};