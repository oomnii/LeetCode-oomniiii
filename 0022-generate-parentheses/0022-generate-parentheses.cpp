class Solution {
public:
    vector<string> ans;
    bool check(string &s){
        int cnt = 0;
        for(auto &it:s){
            if(it=='(') cnt++;
            else cnt--;
            if(cnt<0) return false;
        }
        return true;
    }
    void solve(int n ,string s,int open){
        // base :
        if(s.size()==2*n){
            if(check(s)){
                ans.push_back(s); 
            }
            return;
        }
        if(open<n){
            s += '(';
            open++;
            solve(n,s,open);
            s.pop_back();
            open--;
        }
        s += ')';
        solve(n,s,open);
        s.pop_back();
    }
    vector<string> generateParenthesis(int n) {
        solve(n,"",0);
        return ans;
    }
};