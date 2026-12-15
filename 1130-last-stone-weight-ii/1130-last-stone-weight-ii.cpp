class Solution {
  public:
    int lastStoneWeightII(vector<int>& stones) {
        int n = stones.size();
        int sum = accumulate(stones.begin() , stones.end(),0);
        vector<vector<bool>> dp(n+1, vector<bool>(sum+1,false));

        // all not take cases
        for( int i = 0 ; i < n ; i++ ) {
            dp[i][0] = true;
        }
        // take case when i = 0;
        dp[0][stones[0]] = true;

        for( int i = 1 ; i < n ; i++ ) {
            for( int target = 0 ; target <= sum ; target++ ) {
                bool nottake = dp[i-1][target];
                bool take = false; 
                if( target >= stones[i]) take = dp[i-1][target-stones[i]];
                dp[i][target] = take||nottake;
            }   
        }

        int mini = INT_MAX;
        for( int i = 0 ; i <= sum/2 ; i++ ) {
            if( dp[n-1][i] ){
                mini = min( mini , abs( (sum - i ) - i ));
            }
        }

        return mini;

    }
};
