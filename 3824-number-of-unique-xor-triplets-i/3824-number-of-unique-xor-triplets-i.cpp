
class Solution {
public:
    int uniqueXorTriplets(vector<int>& nums) {
        int n = nums.size();
        if( n < 3 ) return n;
        else{
            bool flag = false;
            for( int i = 31 ; i >=0 ; i-- ) {
                if( (n>>i)&1 & !flag ) flag = true;
                if(flag) n |= (1<<i);
            }
        }
        return n+1;
    }
};