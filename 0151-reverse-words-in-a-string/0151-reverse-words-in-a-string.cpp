class Solution {
public:
    string reverseWords(string s) {
        int n = s.length();
        string ans = "";
        reverse(s.begin(),s.end());
        for(int i=0;i<n;){
            if(s[i] == ' ') {
                i++;
                continue;
            }
            int idx = i;
            string temp = "";
            while(idx < n && s[idx] != ' '){
                temp += s[idx++];
            }
            reverse(temp.begin(),temp.end());
            ans = ans + temp + " "; 
            i = idx;  
        }
        ans.pop_back();
        return ans;
    }
};