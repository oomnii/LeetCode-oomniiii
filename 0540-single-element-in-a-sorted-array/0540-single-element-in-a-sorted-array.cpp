class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int duplicate = INT_MAX;
        for(auto &it:nums){
            duplicate ^= it;
        }
        return INT_MAX-duplicate;
    }
};