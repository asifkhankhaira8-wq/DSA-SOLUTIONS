class Solution {
public:
    vector<int> longestObstacleCourseAtEachPosition(vector<int>& obstacles) {
        int n=obstacles.size();
        vector<int>ans;
        vector<int>dp;
        for(int it:obstacles){
            int idx=upper_bound(dp.begin(),dp.end(),it)-dp.begin();
            if(idx==dp.size()) dp.push_back(it);
            else  dp[idx]=it;
            ans.push_back(idx+1);
        }
        return ans;
    }
};