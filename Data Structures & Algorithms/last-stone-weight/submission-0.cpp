class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int,vector<int>> maxHeap;
        for(auto x: stones){
            maxHeap.push(x);
        }
        while(maxHeap.size()>1){
            int largest = maxHeap.top();
            maxHeap.pop();
            int sndLargest = maxHeap.top();
            maxHeap.pop();

            if(largest == sndLargest) {
                continue;
            }
            else {
                maxHeap.push(largest-sndLargest);
            }
        }
        if(maxHeap.size() == 0){
            return 0;
        }
        return maxHeap.top();
    }
};
