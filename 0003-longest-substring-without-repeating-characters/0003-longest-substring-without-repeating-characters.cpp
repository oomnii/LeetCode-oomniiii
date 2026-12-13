class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        unordered_set<char> st;
        int len = 0;
        int i=0;
        int j=0;
        while(i<n){
            while(j<n && !st.count(s[j])){
                st.insert(s[j]);
                j++;
            }
            len = max(len,j-i);
            if(j == n) break;
            while(i<j && s[i]!= s[j]){
                st.erase(s[i]);
                i++;
            } 
            st.erase(s[i]);
            i++;
        }
        return len;
    }
};