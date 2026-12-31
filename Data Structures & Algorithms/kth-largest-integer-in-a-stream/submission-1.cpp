class KthLargest {
private:
    priority_queue<int,vector<int>,greater<int>>minHeapLeft;
    priority_queue<int,vector<int>>maxHeapRight;
    int sizeK;
public:
    KthLargest(int k, vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            minHeapLeft.push(nums[i]);
        }
        while(minHeapLeft.size()>k){
            int small = minHeapLeft.top();
            maxHeapRight.push(small);
            minHeapLeft.pop();
        }
        sizeK = k;
    }
    
    int add(int val) {
        minHeapLeft.push(val);
        while(minHeapLeft.size()>sizeK){
            int small = minHeapLeft.top();
            maxHeapRight.push(small);
            minHeapLeft.pop();
        }
        return minHeapLeft.top();
    }
};
