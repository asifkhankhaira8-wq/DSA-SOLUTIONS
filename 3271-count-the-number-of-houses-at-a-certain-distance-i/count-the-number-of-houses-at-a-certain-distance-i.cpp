class Solution {
public:
    vector<int> countOfPairs(int n, int x, int y) {
        vector<vector<int>>dist(n+1,vector<int>(n+1,INT_MAX));
        for(int i=1;i<=n;i++) dist[i][i]=0;
        for(int i=1;i<=n-1;i++) {
            dist[i][i+1]=1;
            dist[i+1][i]=1;
        }
         dist[x][y]=(x!=y);
         dist[y][x]=(x!=y);
         for(int k=1;k<=n;k++){
            for(int i=1;i<=n;i++){
                for(int j=1;j<=n;j++){
        if(dist[i][k]!=INT_MAX && dist[k][j]!=INT_MAX) {
          dist[i][j] = min(dist[i][j],dist[i][k] + dist[k][j]);
                }
                }
            }
         }

         vector<int>res;
         for(int k=1;k<=n;k++){
            int cnt=0;
            for(int i=1;i<=n;i++){
                for(int j=1;j<=n;j++){
                   if(dist[i][j]==k) cnt++;
                }
            }
            res.push_back(cnt);
         }
        return res;
    }
};