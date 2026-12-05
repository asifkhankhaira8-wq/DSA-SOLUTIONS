class Solution {
public:
    const int MOD = 1e9 + 7;
    vector<int> dp;

    int fun(int i, int low, int high, int zero, int one) {
        if (i == high) return 1;
        if (i > high) return 0;
        if (dp[i] != -1) return dp[i];
        long long val = (i >= low);
        int appendZero = fun(i + zero, low, high, zero, one);
        int appendOne = fun(i + one, low, high, zero, one);
        val = (val + appendZero + appendOne) % MOD;
        return dp[i] = val;
    }
    int countGoodStrings(int low, int high, int zero, int one) {
        dp.assign(high + 1, -1);
        return fun(0, low, high, zero, one);
    }
};