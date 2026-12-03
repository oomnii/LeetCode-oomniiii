class Solution {
public:
    int countValidStrings(int n, int k) {
        int mod = 1e9+7;
        long long count = 1;
        int i=0;
        while(i!=n){
            if(i-k>=0) count = (count*25)%mod;
            else count = (count*26)%mod;
            i++;
        }
        return (int)count;
    }
};