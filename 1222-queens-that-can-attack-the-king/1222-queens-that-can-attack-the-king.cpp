class Solution {
public:
    vector<vector<int>> queensAttacktheKing(vector<vector<int>>& queens, vector<int>& king) {
        set<pair<int,int>> st;
        for(auto &it:queens){
            st.insert({it[0],it[1]});
        }
        int r = king[0];
        int c = king[1];
        vector<vector<int>> attacker;
        // checking left : 
        for(int i=c-1;i>=0;i--){
            if(st.count({r,i})){
                attacker.push_back({r,i});
                break;
            }
        }
        // checking right :
        for(int i=c+1;i<8;i++){
            if(st.count({r,i})){
                attacker.push_back({r,i});
                break;
            }
        }
        // checking up :
        for(int i=r-1;i>=0;i--){
            if(st.count({i,c})){
                attacker.push_back({i,c});
                break;
            }
        } 
        // checking down :
        for(int i=r+1;i<8;i++){
            if(st.count({i,c})){
                attacker.push_back({i,c});
                break;
            }
        }
        // checking leftUp :
        int i=r-1;
        int j=c-1;
        while(i>=0 && j>=0){
            if(st.count({i,j})){
                attacker.push_back({i,j});
                break;
            }
            i--;
            j--;
        }
        // checking rightUp :
        i = r-1;
        j = c+1;
        while(i>=0 && j<8){
            if(st.count({i,j})){
                attacker.push_back({i,j});
                break;
            }
            i--;
            j++;
        }
        // checking leftDown :
        i = r+1;
        j = c-1;
        while(i<8 && j>=0){
            if(st.count({i,j})){
                attacker.push_back({i,j});
                break;
            }
            i++;
            j--;
        }
        // checking rightDown 
        i = r+1;
        j = c+1;
        while(i<8 && j<8){
            if(st.count({i,j})){
                attacker.push_back({i,j});
                break;
            }
            i++;
            j++;
        }
        return attacker;      
    }
};