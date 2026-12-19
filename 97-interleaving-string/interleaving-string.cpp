class Solution {
public:
vector<vector<vector<int>>>dp;
bool fun(int i,int j,int k,string &s1, string &s2, string &s3){
    if(k==s3.size()) return true;
    if(i==s1.size()) {
         if(s2.size()-j!=s3.size()-k) return false;
         while(j<s2.size()){
            if(s2[j]!=s3[k]) return false;
            j++;
            k++;
         }
         return true;
    }
    if(j==s2.size()) {
         if(s1.size()-i!=s3.size()-k) return false;
         while(i<s1.size()){
            if(s1[i]!=s3[k]) return false;
            i++;
            k++;
         }
         return true;
    }
    if(dp[i][j][k]!=-1) return dp[i][j][k];
    bool a=false,b=false;
    if(i<s1.size() && s1[i]==s3[k]) a=fun(i+1,j,k+1,s1,s2,s3);
    if(j<s2.size() && s2[j]==s3[k]) b=fun(i,j+1,k+1,s1,s2,s3);

    return dp[i][j][k]= a || b;
}
    bool isInterleave(string s1, string s2, string s3) {
        int n=s1.size();
        int m=s2.size();
        int k=s3.size();
        if((n+m)!=k) return false;
        dp.assign(n,vector<vector<int>>(m,vector<int>(k,-1)));
        return fun(0,0,0,s1,s2,s3);
    }
};