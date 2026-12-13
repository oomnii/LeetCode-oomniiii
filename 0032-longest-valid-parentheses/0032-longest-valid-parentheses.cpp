class Solution {
public:
    int longestValidParentheses(string s) {
        int n = s.length();
        int maxi = 0;
        int cnt = 0;
        int last = -1;
        for(int i=0;i<n;i++){
            if(s[i]=='(') cnt++;
            else cnt--;
            if(cnt == 0){
                maxi = max(maxi,i-last);
            }
            if(cnt<0){
                last = i;
                cnt = 0;
            }
        }
        cnt = 0;
        last = n;
        for(int i=n-1;i>=0;i--){
            if(s[i]==')') cnt++;
            else cnt--;
            if(cnt == 0){
                maxi = max(maxi,last-i);
            }
            if(cnt<0){
                last = i;
                cnt = 0;
            }
        }
        return maxi;
    }
};