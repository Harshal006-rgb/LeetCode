class Solution {
public:
    int maxDistance(vector<int>& position, int m) {
        int n = position.size();
        sort(position.begin(),position.end());
        int l = 1 , r = position[n-1];
        while( l <= r ){
            int mid = (l+r)/2;
            if( ispossible(position,mid,m) ){
                l = mid + 1;
            }
            else{ 
                r = mid - 1;
            }
        }
        return r;
    }

    bool ispossible(vector<int>& position , int d , int m ){
        int n = position.size();
        int cnt = 1;
        int last = position[0];
        for( int i = 1 ; i < n ; i++ ) {
            if( position[i] - last >= d ){
                cnt++;
                last = position[i];  
            }
        }
        return cnt >= m;
    }
};