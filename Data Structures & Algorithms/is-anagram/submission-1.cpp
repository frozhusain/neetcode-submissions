class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<int,int> freq_s, freq_t;
        for(int i=0;i<s.size();i++){
            freq_s[s[i]-'a']++;
        }
        for(int i=0;i<t.size();i++){
            freq_t[t[i]-'a']++;
        }
        bool anagram = true;
        for(int i=0;i<26;i++){
            if(freq_s[i] != freq_t[i]){
                anagram = false;
                break;
            }
        }
        return anagram;
    }
};
