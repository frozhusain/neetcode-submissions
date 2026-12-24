class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int> f1(26, 0), f2(26, 0);
        for(auto x: s1)
            f1[x-'a']++;

        int l=0, r=0;
        while(r < s2.size()){
            f2[s2[r]-'a']++;
            while(l < r && f2[s2[l]-'a'] > f1[s2[l]-'a']){
                f2[s2[l]-'a']--;
                l++;
            }
            int valid = true;
            for(int i=0;i<26;i++){
                if(f1[i] != f2[i]){
                    valid = false;
                    break;
                }
            }
            if(valid){
                return true;
            }
            r++;
        }
        return false;
    }
};
