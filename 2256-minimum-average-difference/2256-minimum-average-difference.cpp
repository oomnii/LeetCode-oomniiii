class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return 0;
        long long total = 0;
        for(auto &it:nums){
            total += it;
        }
        int mini = 1e9;
        int idx = -1;
        long long frontSum = 0;
        for (int i = 0; i < n; i++) {
            frontSum += nums[i];
            long long lastSum = total - frontSum;

            long long leftAvg = frontSum / (i + 1);
            long long rightAvg = (i == n - 1) ? 0 : lastSum / (n - i - 1);

            int diff = abs(leftAvg - rightAvg);
            if (diff < mini) {
                mini = diff;
                idx = i;
            }
        }
        return idx;
    }
};