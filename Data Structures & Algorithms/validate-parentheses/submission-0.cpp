class Solution {
public:
    bool isValid(string s) {
        stack<char> validStack;
        for(int i=0;i<s.size();i++){
            if(s[i] == ')' && validStack.size() && validStack.top() == '('){
                validStack.pop();
            }
            else if(s[i] == '}' && validStack.size() && validStack.top() == '{'){
                validStack.pop();
            }
            else if(s[i] == ']' && validStack.size() && validStack.top() == '['){
                validStack.pop();
            }
            else{
               validStack.push(s[i]); 
            }
        }
        return validStack.size() == 0;
    }
};
