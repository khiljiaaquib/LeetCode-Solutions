class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        int maxi = 0 ; 
        for(int i = 0 ;i<trips.size();i++)maxi = max(maxi,trips[i][2]);
        vector<int>diff(maxi+1,0);
        for(int i = 0 ;i<trips.size();i++){
            int pass = trips[i][0] ; 
            int from = trips[i][1];
            int to = trips[i][2];
            diff[from]+=pass;
            diff[to]-=pass;
        }
        for(int i = 0;i<diff.size();i++){ if(i > 0) diff[i] += diff[i-1];
        if(diff[i]>capacity)return false;}
        return true;
    }
};