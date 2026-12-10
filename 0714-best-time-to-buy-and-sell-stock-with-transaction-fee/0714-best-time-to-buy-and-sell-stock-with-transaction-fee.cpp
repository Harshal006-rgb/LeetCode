class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) {
        int n = prices.size();
        vector<vector<int>> dp(n+1,vector<int>(2,-1));
        return rec(0,prices,dp,fee,1);
    }


    int rec( int i , vector<int>& prices , vector<vector<int>> &dp , int fee , int buy ){
        if (i == prices.size())
            return 0;
        if (dp[i][buy] != -1)
            return dp[i][buy];

        int profit = 0;

        if (buy)
        {
            int letsbuy = -prices[i] + rec(i + 1, prices, dp,fee, 0);
            int skipbuy = rec(i + 1, prices, dp,fee, 1);
            profit = max(skipbuy, letsbuy);
        }
        else
        {
            int letssell = +prices[i] -fee + rec(i + 1, prices, dp,fee, 1);
            int skipsell = rec(i + 1, prices, dp,fee, 0);
            profit = max(letssell, skipsell);
        }

        return dp[i][buy] = profit;
    }
};