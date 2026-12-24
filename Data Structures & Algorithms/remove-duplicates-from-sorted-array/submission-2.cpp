class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        for(int i=0;i<nums.size();){
            int j = i+1;
            while(j < n && nums[i] == nums[j]){
                nums[j] = -101;
                j++;
            }
            i = j;
        }
        int nonRepeatedCount = 0;
        int repeatedIndex = -1;
        for(int i=0;i<n;i++){
            if(nums[i] != -101){
                nonRepeatedCount++;
            }
            if(repeatedIndex == -1 && nums[i] == -101){
                repeatedIndex = i;
            }
        }

        if (repeatedIndex !=-1){
            for(int i=0;i<n;i++){
                if( i > repeatedIndex && nums[i] != -101 && repeatedIndex != -1 && repeatedIndex < n){
                    swap(nums[i], nums[repeatedIndex]);
                }
                while(repeatedIndex < n && nums[repeatedIndex] != -101){
                    repeatedIndex++;
                }
                if(repeatedIndex == n){
                    break;
                }
            }
        }
        return nonRepeatedCount;
    }
};