class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        vector<int> range;
        range.push_back(nums[0]);
        range.push_back(nums[1]);
        range.push_back(nums[2]);
        if(n>3) range.push_back(nums[n-1]);
        if(n>4) range.push_back(nums[n-2]);
        if(n>5) range.push_back(nums[n-3]);
        int sz = range.size();
        long long maxi = 0;
        for(int i=0;i<sz-1;i++){
            for(int j=i+1;j<sz;j++){
                long long first_2 = 1LL*range[i]*range[j];
                maxi = max(maxi,abs(100000LL * first_2));
            }
        }
        return maxi;
    }
};