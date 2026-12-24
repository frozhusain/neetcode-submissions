class Solution {
public:
    int firstMissingPositive(vector<int>& a) {
        int i = 0;
        int n = a.size();
        while(i<n){
            if(a[i] < 0 || a[i] > n){
                i++;
                continue;
            }
            int index = a[i]-1;
            if(a[index] != a[i]){
                swap(a[i], a[index]);
            }
            else{
                i++;
            }
        }
        for(int i=0;i<n;i++){
            if(a[i] != i+1){
                return i+1;
            }
        }
        return n+1;
    }
};