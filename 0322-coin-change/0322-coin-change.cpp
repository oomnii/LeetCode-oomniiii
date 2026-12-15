class Solution {
public:
    int n;
    vector<int> dp;
    int solve(vector<int> &coins,int amount){
        if(amount < 0) return INT_MAX;
        if(amount == 0) return 0;
        if(dp[amount]!=-1) return dp[amount];
        int coinReq = INT_MAX;
        for(int i=0;i<n;i++){
            int temp = solve(coins,amount-coins[i]);
            if(temp!=INT_MAX){
                coinReq = min(coinReq,temp+1);
            }
        }
        dp[amount] = coinReq;
        return coinReq;
    }
    int coinChange(vector<int>& coins, int amount) {
        n = coins.size();
        dp.assign(amount+1,-1);
        int ans = solve(coins,amount);
        return ans == INT_MAX ? -1 : ans;
    }
};