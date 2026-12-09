class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>> dp(n, vector<int>(2, -1));
        return rec(0, prices, dp, 1);
    }

    int rec(int i, vector<int>& prices, vector<vector<int>>& dp, int buy) {
        if (i == prices.size()) return 0;
        if (dp[i][buy] != -1) return dp[i][buy];

        int profit = 0;

        if (buy) {
            int letsbuy = -prices[i] + rec(i + 1, prices, dp, 0);
            int skipbuy = rec(i + 1, prices, dp, 1);
            profit = max(skipbuy, letsbuy);
        } else {
            int letssell = +prices[i] + rec(i + 1, prices, dp, 1);
            int skipsell = rec(i + 1, prices, dp, 0);
            profit = max(letssell, skipsell);
        }

        return dp[i][buy] = profit;
    }
};