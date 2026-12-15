class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int currMax = -1e9;
        int maxi = -1e9;
        for(int i=0;i<nums.size();i++){
            currMax = max(currMax+nums[i],nums[i]);
            maxi = max(maxi,currMax);
        }
        return maxi;
    }
};