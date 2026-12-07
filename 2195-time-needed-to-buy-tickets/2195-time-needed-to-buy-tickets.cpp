class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        int n = tickets.size();
        int time = 0;
        while( tickets[k] != 0 ){

            for( int i = 0 ; i < n ; i++ ) {
                if( tickets[i] == 0 ) continue;
                tickets[i]-=1;
                time++;     
                if( tickets[k] == 0 ) return time;
            }
        }
        return time;
    }
};