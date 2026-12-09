class Solution {
public:
    int longestArithSeqLength(vector<int>& nums) {
        int n=nums.size();
        int maxi=0;
        vector<vector<int>>dp(n,vector<int>(1002,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<i;j++){
                int diff=nums[i]-nums[j];
                diff+=501;
               dp[i][diff]=dp[j][diff] > 0 ? dp[j][diff]+1:2;
               maxi=max(dp[i][diff],maxi);
            }
        }
        return maxi;
    }
};