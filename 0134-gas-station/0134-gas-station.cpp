class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int need = 0;
        int balance = 0;
        int str = 0;
        for(int i=0;i<gas.size();i++){
            balance += gas[i]-cost[i];
            if(balance<0){
                need += balance;
                str = i+1;
                balance = 0;
            }
        }
        if(balance+need>=0){
            return str;
        }
        return -1;
    }
};