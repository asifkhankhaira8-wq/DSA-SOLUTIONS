class Solution {
public:
vector<vector<vector<int>>>dp;
int fun(int i,int j,int b,vector<int>& nums1, vector<int>& nums2){
    if(i>=nums1.size() || j>=nums2.size()) {
        return b==0 ? INT_MIN : 0;
        return 0;}
      if(dp[i][j][b]!=-1) return dp[i][j][b];  
    int mul=nums1[i]*nums2[j]+fun(i+1,j+1,1,nums1,nums2);
    int notTake=max(fun(i+1,j,b,nums1,nums2),fun(i,j+1,b,nums1,nums2));

    return dp[i][j][b]=max(mul,notTake);
}
    int maxDotProduct(vector<int>& nums1, vector<int>& nums2) {
        int n=nums1.size();
        int m=nums2.size();
        dp.assign(n,vector<vector<int>>(m,vector<int>(2,-1)));
        return fun(0,0,0,nums1,nums2);
    }
};