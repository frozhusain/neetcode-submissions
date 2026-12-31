class Solution {
public:
    void getXOR(vector<int>& nums, int &sumXOR, int i, int curXOR){
        if(i == nums.size()){
            sumXOR += curXOR;
            return;
        }
        getXOR(nums,sumXOR,i+1, curXOR);
        getXOR(nums,sumXOR,i+1, curXOR^nums[i]);
        return ;
    }
    int subsetXORSum(vector<int>& nums) {
        int sumXOR = 0;
        int curXOR = 0;
        getXOR(nums, sumXOR, 0, curXOR);
        return sumXOR;
    }
};