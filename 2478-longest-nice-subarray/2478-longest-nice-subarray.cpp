class Solution {
public:
    int longestNiceSubarray(vector<int>& nums) {
        int n = nums.size();
        int maxi = INT_MIN;
        int l = 0 , r = 0;
        int mask = 0;

        while( r < n ){

            while( (mask & nums[r]) != 0 ){
                mask = mask^nums[l];
                l++;
            }

            mask = mask|nums[r];
            maxi = max(maxi , r-l+1);
            r++;
        }

        return maxi;
    }
};