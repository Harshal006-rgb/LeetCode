class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        map<int,int> mp;
        int ans = 0;

        int l = 0 , r = 0;
        int n = nums.size();

        int sum = 0;
        while(r<n){
            while(mp[nums[r]] && r>=l){
                sum-=nums[l];
                mp[nums[l]]--;
                l++;
            }
            mp[nums[r]]++;
            sum+=nums[r];
            ans = max(ans,sum);
            r++;
        }
        return ans;
    }
};