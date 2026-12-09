class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mini = INT_MAX;
        int ans = INT_MIN;
        int n = prices.size();
        for( int i = 0 ; i < n ; i++ ) {
            ans = max( ans , prices[i] - mini );
            mini = min( mini , prices[i] );
        }
        return max(0,ans);
    }
};