class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        int last = -1;
        for(int i=0;i<n;){
            if(nums[i]==0 && last == -1){
                last = i;
                i++;
            }
            else if(nums[i] == 0){
                i++;
            }
            else if(nums[i]!=0 && last!=-1){
                swap(nums[i],nums[last]);
                while(last<n && nums[last]!=0) last++;
                i = last;
            } 
            else i++;
        }
        return;
    }
};