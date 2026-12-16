class Solution {
public:
    vector<int> smallestSubarrays(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n,0);

        int mask = 0;
        vector<int> vec(32,0);

        for( int i = n-1 ; i >= 0  ; i-- ) {
            int maxi = i;
            for( int j = 0 ; j < 32 ; j++ ) {
                if( (nums[i] >> j)&1 ){
                    vec[j] = i;
                }
                maxi = max(vec[j],maxi);
            }
            ans[i] = maxi-i+1;            
        }
        return ans;
    }
};