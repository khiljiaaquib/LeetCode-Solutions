class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        vector<int>diff(101+1,0);
        for(int i = 0 ;i<logs.size();i++){
            int b = logs[i][0];
            int d = logs[i][1];
            diff[b-1950]++;
            diff[d-1950]--;
        }
        int maxi = INT_MIN ;  
        int yr = 0 ; 
        for(int i = 0 ; i<101;i++){
            if(i!=0)diff[i] += diff[i-1];
            if(maxi<diff[i]){
                maxi = diff[i];
                yr = 1950+i ; 
            }
        }
return yr;
    }
};