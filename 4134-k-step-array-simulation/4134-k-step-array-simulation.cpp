class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> ans = nums;
        while(k--){
            for(int i=0;i<n;i++){
                int num = nums[i];
                if(i-1>=0 && nums[i] > nums[i - 1]) num ++;
                if(i+1<n && nums[i] <= nums[i + 1]) num --;
                ans[i] = num;
            }
            nums = ans;
        }
        return nums;
    }
};