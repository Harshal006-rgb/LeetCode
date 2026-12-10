class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<vector<int>>> dp(n+1,vector<vector<int>>(2,vector<int>(3,-1)));
        return rec(0,prices,dp,1,0);
    }

    int rec( int i , vector<int>& prices , vector<vector<vector<int>>> &dp , int buy , int cnt ){
        if( i == prices.size() ) return 0;
        if( cnt == 2 ) return 0;
        if( dp[i][buy][cnt] != -1 ) return dp[i][buy][cnt];

        int profit = 0;
        
        if(buy){
            int letsbuy = -prices[i] + rec(i+1,prices,dp,0,cnt);
            int skipbuy = rec(i+1,prices,dp,1,cnt);
            profit = max( letsbuy , skipbuy);
        }
        else{
            int letsSell = +prices[i] + rec(i+1,prices,dp,1,cnt+1);
            int skipSell = rec(i+1,prices,dp,0,cnt);
            profit = max( letsSell , skipSell);
        }

        return dp[i][buy][cnt] = profit;
    }
};