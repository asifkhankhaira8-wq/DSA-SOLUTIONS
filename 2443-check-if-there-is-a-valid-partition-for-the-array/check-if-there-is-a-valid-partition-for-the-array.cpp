class Solution {
public:
bool valid_2(int i,vector<int>&nums){
     if(nums.size()-i<=1) return false;
      return nums[i]==nums[i+1];
}
bool valid_3(int i,vector<int>&nums){
    if(nums.size()-i<=2) return false;
      bool x=(nums[i]==nums[i+1] && nums[i+1]==nums[i+2]) ;
      bool y=(nums[i]+1==nums[i+1] && nums[i+1]+1==nums[i+2]);
      return (x || y);

}
vector<int>dp;
bool fun(int i,vector<int>& nums){
    if(i==nums.size()) return true;
  //  if(i>nums.size()) return false;
    if(dp[i]!=-1) return dp[i];
    bool two=false,three=false;
    if(valid_2(i,nums)) two=fun(i+2,nums);
    if(valid_3(i,nums))  three=fun(i+3,nums);
    return dp[i]=(two || three);

}
    bool validPartition(vector<int>& nums) {
        int n=nums.size();
        dp.assign(n,-1);
        return fun(0,nums);
    }
};