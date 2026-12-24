class Solution {
public:
    int characterReplacement(string s, int k) {
        int l = 0, r = 0;
        int ans = 0;
        vector<int>f(26,0);
        
        while(r < s.size()){
            f[s[r] -'A']++;  
            int mx = 0;
            for(int i=0;i<26;i++)
                mx = max(mx, f[i]); 

            while(l < r && r-l+1-mx > k){
                f[s[l]-'A']--;
                l++;
                mx = 0;
                for(int i=0;i<26;i++)
                    mx = max(mx, f[i]);
            }
            ans = max(ans, r-l+1);
            r++;
        }
        return ans;
    }
};
