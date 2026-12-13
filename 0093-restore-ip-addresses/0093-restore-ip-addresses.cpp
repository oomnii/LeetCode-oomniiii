class Solution {
public:
    int n;
    vector<string> Ips;
    void solve(string s,int idx,int dot,string ip){
        if(dot == 4){
            if(idx == n){
                ip.pop_back();
                Ips.push_back(ip);  
            }
            return;
        }

        for(int i=1;i<=3 && i+idx<=n;i++){
            string temp = s.substr(idx,i);
            if(i>1 && temp[0]=='0') break;
            if(stoi(temp)>255) break;
            solve(s,idx+i,dot+1,ip+temp+".");
        }
        return;
    }
    vector<string> restoreIpAddresses(string s) {
        n = s.length();
        if(n<=3) return {};
        solve(s,0,0,"");
        return Ips;
    }
};