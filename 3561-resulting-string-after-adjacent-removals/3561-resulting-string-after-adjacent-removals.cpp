class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(auto &ch:s){
            if(st.empty()) st.push(ch);
            else{
                char front = st.top();
                if(abs(front-ch)==1 || (front=='a' && ch=='z') || (front=='z' && ch=='a')){
                    st.pop();
                }
                else{
                    st.push(ch);
                }
            }
        }
        string ans = "";
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};