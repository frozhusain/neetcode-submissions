class Solution {
public:
    vector<int>mergeSort(vector<int>& nums, int s, int e){
        if( s > e){
            return {};
        }
        if(s == e){
            return {nums[s]};
        }
        int mid = (s+e)/2;
        vector<int> left = mergeSort(nums, s, mid);
        vector<int> right = mergeSort(nums, mid+1, e);
        int i =0, j=0;
        vector<int>ans;
        while(i<left.size() && j < right.size()){
            if(left[i] <= right[j]){
                ans.push_back(left[i]);
                i++;
            }
            else {
                ans.push_back(right[j]);
                j++;
            }
        }
        while(i < left.size()){
            ans.push_back(left[i]);
            i++;
        }
        while(j < right.size()){
            ans.push_back(right[j]);
            j++;
        }
        return ans;
    }
    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();
        return mergeSort(nums, 0, n-1);
    }
};