class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        int num = tickets[k];
        int n = tickets.size();
        int time = 0;

        for( int i = 0 ; i < n ; i++ ) {
            if( i > k ){
                if( tickets[i] < num-1 ) time += tickets[i];
                else time += num-1;
            }
            else{
                if( tickets[i] < num ) time += tickets[i];
                else time += num;
            }
        }

        return time;
    }
};