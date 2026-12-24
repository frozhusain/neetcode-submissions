class Solution {
public:
    int maxProfit(vector<int>& p) {
        int ans = 0;
        for(int i=p.size()-1;i>=1;i--){
            if(p[i] > p[i-1]){
                ans += p[i] - p[i-1];
            }
        }
        return ans;
    }
};