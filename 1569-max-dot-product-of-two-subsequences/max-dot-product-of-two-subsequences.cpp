class Solution {
public:
vector<vector<int>>dp;
int fun(int i,int j,vector<int>& nums1, vector<int>& nums2){
    if(i>=nums1.size() || j>=nums2.size()) {
        return -1e9 ;
    }
      if(dp[i][j]!=-1) return dp[i][j]; 
    int val=nums1[i]*nums2[j]; 
    int mul=nums1[i]*nums2[j]+fun(i+1,j+1,nums1,nums2);
    int notTake=max(fun(i+1,j,nums1,nums2),fun(i,j+1,nums1,nums2));

    return dp[i][j]=max({val,mul,notTake});
}
    int maxDotProduct(vector<int>& nums1, vector<int>& nums2) {
        int n=nums1.size();
        int m=nums2.size();
        dp.assign(n,vector<int>(m,-1));
        return fun(0,0,nums1,nums2);
    }
};