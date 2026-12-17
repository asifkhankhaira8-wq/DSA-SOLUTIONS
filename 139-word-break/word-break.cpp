class Solution {
public:
bool check(string d,int i,string s){
    if((s.size()-i)<d.size()) return false;
    for(int j=0;j<d.size();j++){
           if(d[j]!=s[i+j]) return false;
    }
    return true;
}
vector<int>dp;
bool fun(int i,string s,vector<string>& wordDict){
    if(i>=s.size()) return true;
    if(dp[i]!=-1) return dp[i];
    bool b=false;
    for(auto it:wordDict){
          if(check(it,i,s)){
           b = b || fun(i+it.size(),s,wordDict);
          }
    }
    return dp[i]=b;
}
    bool wordBreak(string s, vector<string>& wordDict) {
        int n=s.size();
        dp.resize(n,-1);
        return fun(0,s,wordDict);
    }
};