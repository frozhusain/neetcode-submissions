class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int end = m+n-1;
        int index = m-1;
        while(index >= 0){
            nums1[end] = nums1[index];
            end--;
            index--;
        }
        int i = n;
        int j = 0;
        int k = 0;
        while(i < m+n && j < n){
            if(nums1[i] <= nums2[j]){
                nums1[k] = nums1[i];
                i++;
                k++;
            }
            else{
                nums1[k] = nums2[j];
                j++;
                k++;
            }
        }

        while(i < m+n){
            nums1[k] = nums1[i];
            i++;
            k++;
        }

        while(j < n){
            nums1[k] = nums2[j];
            j++;
            k++;
        }
    }
};