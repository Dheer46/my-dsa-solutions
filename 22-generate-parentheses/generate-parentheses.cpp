class Solution {
public:
    void solve(int open, int close, int n , string& path, vector<string>& ans){
        if(close>open || open>n){
            return;
        }
        if(open==n && close==n){
            ans.push_back(path);
            return;
        }
        path.push_back('(');
        solve(open+1, close, n, path, ans);
        path.pop_back();

        path.push_back(')');
        solve(open, close+1, n , path, ans);
        path.pop_back();
    }
    vector<string> generateParenthesis(int n) {
        string path = "";
        vector<string> ans;
        solve(0,0,n , path,ans);
        return ans;
    }

};