class Solution {
public:
    int reverseNum(int n){
        string temp = to_string(n);
        reverse(temp.begin(),temp.end());
        return stoi(temp);
    }
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());
        for(auto &it:nums){
            int num = reverseNum(it);
            if(!st.count(num)) return it;
        }
        return -1;
    }
};