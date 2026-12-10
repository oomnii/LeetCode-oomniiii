class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();
        unordered_map<int,int> mp;
        for(int i=0;i<n;i++){
            mp[nums[i]] = i;
        }
        for(int i=0;i<m;i++){
            int idx = mp[operations[i][0]];
            mp[operations[i][1]] = idx;
            mp.erase(operations[i][0]);
        }
        for(auto &it:mp){
            nums[it.second] = it.first;
        }
        return nums;
    }
};