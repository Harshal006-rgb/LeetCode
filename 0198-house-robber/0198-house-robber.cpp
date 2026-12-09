
class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n+1,-1);
        return rec(n-1,dp,nums);
    }

    int rec( int i , vector<int> &dp , vector<int> nums){
        if( i == 0 ) return nums[0];
        if( dp[i] != -1 ) return dp[i];

        int notpick = rec(i-1,dp,nums);
        int pick = nums[i];
        if( i > 1 ) pick += rec(i-2,dp,nums);

        return dp[i] = max(pick,notpick);
    }    
};