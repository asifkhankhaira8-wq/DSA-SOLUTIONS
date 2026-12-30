class Solution {
public:
vector<int>dp;
int fun(int i,string &s){
    if(i<0) return 1;
    if(dp[i]!=-1) return dp[i];
     int ways=0;
     if(s[i]!='0') ways+=fun(i-1,s);
     if(i>0){
       int x=s[i-1]-'0';
       int y=s[i]-'0';
       if(x==1){
        ways+=fun(i-2,s);
       }
       if(x==2 && y<=6){
          ways+=fun(i-2,s);
       }
     } 
     return dp[i]=ways;
}
    int numDecodings(string s) {
        int n=s.size();
        dp.assign(n+1,0);
        dp[0]=1;
      //  return fun(n-1,s);
     for(int i=1;i<=n;i++){
        int ways=0;
        if(s[i-1]!='0') ways+=dp[i-1];
        if(i>1){
         int x=s[i-2]-'0';
         int y=s[i-1]-'0';
         if(x==1 || (x==2 && y<=6)) ways+=dp[i-2];
       } 
      dp[i]=ways;
       }
      return dp[n];
    }
};