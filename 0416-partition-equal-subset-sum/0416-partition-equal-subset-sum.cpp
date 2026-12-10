class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int sum = 0;
        int n = nums.size();
        for( int num : nums ) sum += num;
        if(sum%2) return false;
        int target = sum/2;
        vector<vector<int>> dp(n+1,vector<int>( target+1, -1));
        return rec(0,nums,dp,target);
    }

    bool rec( int i , vector<int> &arr ,vector<vector<int>> &dp , int target ){
        if( target == 0 ) return true;
        if( i == arr.size() || target < 0 ) return false;
        if( dp[i][target] != -1 ) return dp[i][target];

        bool nottake = rec(i+1,arr,dp,target);
        bool take = rec(i+1,arr,dp,target-arr[i]);
        
        return dp[i][target] = nottake||take;
    }
};

