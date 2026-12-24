class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> exists;
        for(int i=0;i<nums.size();i++){
            if (exists[target - nums[i]] != 0){
                return {exists[target - nums[i]] - 1, i};
            }
            exists[nums[i]] = i+1;
        }
        return {0,0};
    }
};
