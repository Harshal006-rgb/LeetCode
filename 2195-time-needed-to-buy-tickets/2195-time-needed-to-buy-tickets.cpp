class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        int num = tickets[k];
        int n = tickets.size();
        int time = 0;

        for( int i = 0 ; i < n ; i++ ) {

            if( i > k ){
                time += min( tickets[i] , num-1 );
            }
            else{
                time += min( tickets[i] , num );
            }
            
        }

        return time;
    }
};