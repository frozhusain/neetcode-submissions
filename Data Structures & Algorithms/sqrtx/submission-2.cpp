class Solution {
public:
    int mySqrt(int x) {
        int start = 0;
        int end = x;
        int finalAnswer = start;
        while(start <= end){
            long long int root = (start+end)/2;
            if(root*root == x){
                return root;
            }
            else if(root*root < x){
                finalAnswer = root;
                start = root+1;
            }
            else {
                end = root-1;
            }
                
        }
        return finalAnswer;
    }
};