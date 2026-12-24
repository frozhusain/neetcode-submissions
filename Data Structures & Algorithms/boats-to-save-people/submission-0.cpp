class Solution {
public:
    int numRescueBoats(vector<int>& a, int l) {
        int ans = 0;
        int i=0, j= a.size()-1;
        sort(a.begin(), a.end());
        while(i<=j){
            if(i == j){
                ans++;
                i++;
                j--;
            }
            else if(a[i] + a[j] <= l){
                ans++;
                i++;
                j--;
            }
            else {
                ans++;
                j--;
            }
        }
        return ans;
    }
};