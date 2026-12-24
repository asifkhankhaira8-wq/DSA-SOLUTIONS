class Solution {
public:
    double champagneTower(int poured, int query_row, int query_glass) {
        vector<vector<double>>dp(100,vector<double>(100,0));
        dp[0][0]=poured;
        if(query_row==0) {
            if(poured>=1) return 1.0;
            return 0.0;
        }
        for(int i=1;i<100;i++){
            for(int j=0;j<=i;j++){
                double left=0;
                double right=0;
                if(j>0) left=max(0.0,(dp[i-1][j-1]-1)/2.0);
                right=max(0.0,(dp[i-1][j]-1)/2.0);
                dp[i][j]=left+right;
                if(i==query_row && j==query_glass) return min(1.0,dp[i][j]);
            }
        }
        return 0.0;
    }
};