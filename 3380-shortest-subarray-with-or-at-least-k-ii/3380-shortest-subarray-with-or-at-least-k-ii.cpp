
class Solution {
public:
    int minimumSubarrayLength(vector<int>& nums, int k) {
        int n = nums.size();

        int l = 0 , r = 0;
        int result = INT_MAX;

        vector<int> vec(32,0);

        while( r < n ){
            update(nums[r],vec,1);
            while( r >= l && getDecimalNumber(vec) >= k ){
                result = min( result , r-l+1 );
                update(nums[l],vec,-1);
                l++;
            }
            r++;
        }
        if( result == INT_MAX ) return -1;
        return result;
    }

    void update( int num , vector<int> &vec , int val){
        for( int i = 0 ; i < 32 ; i++ ) {
            if( (num >> i)&1 ){
                vec[i]+= val;
            }   
        }
    }

    int getDecimalNumber( vector<int> &vec ){
        int num = 0;
        for( int i = 0 ; i < 32 ; i++ ) {
            if(vec[i]){
                num |= (1 << i);
            }            
        }
        return num;
    }

};