class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string mergedWord;
        int start1 = 0;
        int start2 = 0;
        while(start1 < word1.size() && start2 < word2.size()){
            mergedWord += word1[start1];
            mergedWord += word2[start2];
            start1++;
            start2++;
        }
        while(start1 < word1.size()){
            mergedWord += word1[start1];
            start1++;
        }
        while(start2 < word2.size()){
            mergedWord += word2[start2];
            start2++;
        }
        return mergedWord; 
    }
};