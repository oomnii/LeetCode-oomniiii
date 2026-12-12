class Solution {
public:
    typedef long long ll;
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        ll first = 0;
        ll second = 0;
        for(auto &it:nums){
            ll num = abs(it); 
            if(num>=first){
                second = first;
                first = num;
            }
            else if(num>second){
                second = num;
            }
        }
        
        return first*second*100000LL;
    }
};