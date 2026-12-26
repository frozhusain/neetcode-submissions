class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int,int> indexElement;
        for(int i=0; i<nums.size(); i++){
            if(indexElement.find(nums[i]) != indexElement.end()) {
                int j = indexElement[nums[i]];
                if(i-j<= k){
                    return true;
                }
            }
            indexElement[nums[i]] = i;
        }
        return false;
    }
};