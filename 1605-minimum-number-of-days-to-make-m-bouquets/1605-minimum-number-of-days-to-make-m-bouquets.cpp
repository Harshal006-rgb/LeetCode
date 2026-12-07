
class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        int maxi = *max_element(bloomDay.begin(), bloomDay.end());
        long long l = 1 , r = maxi;

        if( 1LL*m*k > bloomDay.size() ) return -1;

        while( l <= r ){
            long long mid = (l+r)/2;
            if( ispossible(bloomDay,m,k,mid) ){
                r =  mid-1;
            }
            else{
                l = mid+1;
            }
        }
        return l;
    }

    bool ispossible( vector<int>& bloomDay, int m, int k , long long days ){
        int n = bloomDay.size();
        int l = 0 , r = 0;
        int cnt = 0;

        while( r < n ){
            if( bloomDay[r] > days ){
                l = r+1;
            }
            if( r-l+1 == k ) {
                cnt++;
                l = r+1;
            }
            r++;
        }

        return cnt >= m;
    }
};