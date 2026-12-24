class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int,int>exist;
        for(int i=0;i<nums.size();i++){
            if(exist[nums[i]]==1){
                return true;
            }
            exist[nums[i]]=1;
        }
        return false;
    }
};