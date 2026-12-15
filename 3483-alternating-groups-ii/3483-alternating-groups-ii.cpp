class Solution {
public:
    int numberOfAlternatingGroups(vector<int>& colors, int k) {
        int n = colors.size();
        vector<int> newcolors = colors;
        for( int i = 0 ; i < n ; i++ ) newcolors.push_back(colors[i]);

        int l = 0 , r = 0;
        int cnt = 0;
        while( l < n ){
            if( r > 0 && newcolors[r-1] == newcolors[r] ) {
                l = r;
            }
            if( r-l+1 == k ) {
                cnt++;
                l++;
            }
            r++;
        }
        return cnt;
    }
};