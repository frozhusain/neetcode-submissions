class Solution {
public:
    bool isPalindrome(string s){
       int start = 0;
       int end = s.size()-1;
       while(start < end){
            if(s[start] != s[end]){
                return false;
            }
            start++;
            end--;
       } 
       return true;
    }

    bool isPalindromeWithRemoval(string s, int removeIndex){
       int start = 0;
       int end = s.size()-1;

       while(start < end){
            if(start == removeIndex){
                start++;
                removeIndex = -1;
            }
            if(end == removeIndex){
                end--;
                removeIndex = -1;
            }
            if(s[start] != s[end]){
                return false;
            }
            start++;
            end--;
       } 
       return true;
    }

    bool validPalindrome(string s) {
        if(isPalindrome(s)){
            return true;
        }
        int start = 0;
        int end = s.size()-1;
        while(start < end){
            if(s[start] != s[end]){
                break;
            }
            start++;
            end--;
        }
        int removeIndex1 = start;
        int removeIndex2 = end;
        if (isPalindromeWithRemoval(s, removeIndex1)){
            return true;
        }
        if (isPalindromeWithRemoval(s, removeIndex2)){
            return true;
        }
        return false;
    }
};