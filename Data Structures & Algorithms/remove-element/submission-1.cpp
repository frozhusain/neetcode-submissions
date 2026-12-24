class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int nonEqual = nums.size()-1;
        while(nonEqual >= 0 && nums[nonEqual] == val){
            nonEqual--;
        }
        for(int i=0;i<nonEqual;i++){
            if(nums[i] == val && i < nonEqual){
                swap(nums[i], nums[nonEqual]);
                while(nonEqual >= 0 && nums[nonEqual] == val){
                    nonEqual--;
                }
            }
        } 
        while(nonEqual >= 0 && nums[nonEqual] == val){
            nonEqual--;
        }
        return nonEqual+1;
    }
};