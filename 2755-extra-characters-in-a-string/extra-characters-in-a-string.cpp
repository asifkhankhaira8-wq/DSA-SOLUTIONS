class Solution {
public:
bool check(int i,string &s,string &dix){
       if((s.size()-i)<dix.size()) return false;
       int j=0;
        while(j<dix.size() && s[i]==dix[j]){
            i++;
            j++;
        }
       return j==dix.size(); 
}
vector<int>dp;
int fun(int i,string &s,vector<string>& dictionary){
        if(i>=s.size()) return 0;
        if(dp[i]!=-1) return dp[i];
        int skipped=1+fun(i+1,s,dictionary);
        int take=INT_MAX;
       for(auto it:dictionary){
          if(check(i,s,it)){
            take=min(take,fun(i+it.size(),s,dictionary));
          }
       }
    return dp[i]=min(skipped,take);

}
    int minExtraChar(string s, vector<string>& dictionary) {
        int n=s.size();
        dp.assign(n,-1);
        return fun(0,s,dictionary);
    }
};