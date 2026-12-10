class Solution
{
public:
    int maxProfit(vector<int> &prices)
    {
        int n = prices.size();
        vector<vector<int>> dp(n+1, vector<int>(2, 0));
        // return rec(0, prices, dp, 1);

        for (int i = n-1 ; i >= 0; i--)
        {
            for (int buy = 0; buy < 2; buy++)
            {
                int profit = 0;

                if (buy)
                {
                    int letsbuy = -prices[i] + dp[i+1][0];
                    int skipbuy = dp[i+1][1];
                    profit = max(skipbuy, letsbuy);
                }
                else
                {
                    int letssell = +prices[i];
                    if( i < n-2 ) letssell += dp[i+2][1];
                    int skipsell = dp[i+1][0];
                    profit = max(letssell, skipsell);
                }
                dp[i][buy] = profit;
            }
        }

        return dp[0][1];
    }

    int rec(int i, vector<int> &prices, vector<vector<int>> &dp, int buy)
    {
        if (i == prices.size())
            return 0;
        if (dp[i][buy] != -1)
            return dp[i][buy];

        int profit = 0;

        if (buy)
        {
            int letsbuy = -prices[i] + rec(i + 1, prices, dp, 0);
            int skipbuy = rec(i + 1, prices, dp, 1);
            profit = max(skipbuy, letsbuy);
        }
        else
        {
            int letssell = +prices[i] + rec(i + 2, prices, dp, 1);
            int skipsell = rec(i + 1, prices, dp, 0);
            profit = max(letssell, skipsell);
        }

        return dp[i][buy] = profit;
    }
};