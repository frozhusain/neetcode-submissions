class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int> dp;
        sort(nums.begin(), nums.end());
        int ans  =0;
        for(int i=0;i<nums.size();i++){
            int x = nums[i];
            dp[x] = max(dp[x], 1 + dp[x-1]);
            //cout<<x<<" "<<dp[x]<<endl;
            ans = max(ans, dp[x]);
        }
        return ans;
    }
};
