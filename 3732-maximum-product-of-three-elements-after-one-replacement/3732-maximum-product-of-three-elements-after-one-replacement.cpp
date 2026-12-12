class Solution {
public:
    typedef long long ll;
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        ll first = 0;
        ll second = 0;
        ll third = 0;
        for(auto &it:nums){
            ll num = abs(it); 
            if(num>=first){
                third = second;
                second = first;
                first = num;
            }
            else if(num>=second){
                third = second;
                second = num;
            }
            else if(num>third){
                third = num;
            }
        }
        long long maxi = 0;
        ll combn_1 = first*second*100000LL;
        ll combn_2 = first*third*100000LL;
        ll combn_3 = second*third*100000LL;
        maxi = max(combn_1,max(combn_2,combn_3));

        return maxi;
    }
};