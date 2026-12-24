class Solution {
public:
    void solve(int x, int y ,int n, vector<string>&ans, string &cur){
        if(x == n && y == n){
            ans.push_back(cur);
            return;
        }
        if(x<n){
            cur+="(";
            solve(x+1, y, n, ans, cur);
            cur.pop_back();
        }
        if(y<x){
            cur+=")";
            solve(x, y+1, n, ans, cur);
            cur.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string s;
        solve(0, 0, n, ans, s);
        return ans;
    }
};
