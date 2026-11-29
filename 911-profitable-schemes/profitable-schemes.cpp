class Solution {
public:
    vector<vector<vector<int>>> dp;
    int mod = 1e9+7;

    int fun(int i, int n, int price, vector<int>& group, vector<int>& profit, int minProfit) {
        if(i<0) return price==minProfit;

        if (dp[i][n][price] != -1) return dp[i][n][price];

        int notTake = fun(i - 1, n, price, group, profit, minProfit);

        int take = 0;
        if (group[i] <= n) {
            take = fun(i - 1, n - group[i], min(minProfit, price + profit[i]), group, profit, minProfit);
        }

        return dp[i][n][price] = (take + notTake) % mod;
    }

    int profitableSchemes(int n, int minProfit, vector<int>& group, vector<int>& profit) {
        int m = group.size();

        dp.assign(m, vector<vector<int>>(n + 1, vector<int>(minProfit + 1, -1)));

        return fun(m - 1, n, 0, group, profit, minProfit);
    }
};