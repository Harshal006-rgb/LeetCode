class Solution
{
public:
    int maxProfit(int k, vector<int>& prices) 
    {
        int n = prices.size();
        vector<vector<vector<int>>> dp(n + 1, vector<vector<int>>(2, vector<int>(k+1, 0)));
        // return rec(0,prices,dp,1,0,k);

        for (int i = n - 1; i >= 0; i--)
        {
            for (int buy = 0; buy < 2; buy++)
            {
                for (int cnt = 0; cnt < k; cnt++)
                {
                    int profit = 0;

                    if (buy)
                    {
                        int letsbuy = -prices[i] + dp[i+1][0][cnt];
                        int skipbuy = dp[i+1][1][cnt];
                        profit = max(letsbuy, skipbuy);
                    }
                    else
                    {
                        int letsSell = +prices[i] + dp[i+1][1][cnt+1];
                        int skipSell = dp[i+1][0][cnt];
                        profit = max(letsSell, skipSell);
                    }

                    dp[i][buy][cnt] = profit;
                }
            }
        }

        return dp[0][1][0];
    }

    int rec(int i, vector<int> &prices, vector<vector<vector<int>>> &dp, int buy, int cnt , int k)
    {
        if (i == prices.size())
            return 0;
        if (cnt == k)
            return 0;
        if (dp[i][buy][cnt] != -1)
            return dp[i][buy][cnt];

        int profit = 0;

        if (buy)
        {
            int letsbuy = -prices[i] + rec(i + 1, prices, dp, 0, cnt,k);
            int skipbuy = rec(i + 1, prices, dp, 1, cnt,k);
            profit = max(letsbuy, skipbuy);
        }
        else
        {
            int letsSell = +prices[i] + rec(i + 1, prices, dp, 1, cnt + 1,k);
            int skipSell = rec(i + 1, prices, dp, 0, cnt,k);
            profit = max(letsSell, skipSell);
        }

        return dp[i][buy][cnt] = profit;
    }
};