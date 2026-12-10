class Solution {
public:
vector<int>vis;
bool similar(string &a, string &b) {
    int cnt = 0;
    for (int i = 0; i < a.size(); i++) {
        if (a[i] != b[i]) cnt++;
    }
    return cnt == 0 || cnt == 2;
}
void fun(int i,vector<string>&strs){
    vis[i]=true;
    int n=strs.size();
     for(int j=0;j<n;j++){
          if(vis[j]) continue;
          if(similar(strs[i],strs[j])){
             fun(j,strs);
         }
   }
}
    int numSimilarGroups(vector<string>& strs) {
       int n=strs.size();
       vis.assign(n,0);
       int grp=0;
       for(int i=0;i<n;i++){
          if(!vis[i]){
            fun(i,strs);
            grp++;
          }
       }
       
        return grp;
    }
};