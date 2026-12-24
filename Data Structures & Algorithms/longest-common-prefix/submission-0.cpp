class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans;
        if(strs.size() == 1){
            return strs[0];
        }

        int maxPrefixSize = strs[0].size();
        for(int j=0;j<maxPrefixSize;j++){
            int charSame = true;
            for(int i=1;i<strs.size();i++){               
                if(strs[i][j] != strs[i-1][j]){
                    charSame = false;
                }
            }
            if(charSame)
                ans+= strs[0][j];
            else
                break;
        }
        return ans;
    }
};