class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue<pair<int,int>> q;
        int j = 0;
        for( int ticket : tickets ){
            q.push({ticket,j});
            j++;
        }

        int time = 1;

        while(!q.empty()){
            int num = q.front().first;
            int idx = q.front().second;
            q.pop();
            num -= 1;
            if(num == 0){ 
                if(idx == k ) return time;
            }
            else{
                q.push({num,idx});
            }
            time++;
        }

        return time;
    }
};