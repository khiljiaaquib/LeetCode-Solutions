class Solution {
public:
    bool isCovered(vector<vector<int>>& ranges, int left, int right) {
        vector<int>diff(52,0);
        for(int i = 0 ; i<ranges.size();i++){
           int l = ranges[i][0];
           int r = ranges[i][1];
           diff[l]+=1;
           diff[r+1]-=1;
        }
        for(int i = 1; i <= right; i++)diff[i]+=diff[i-1];
        for(int i = left; i<=right;i++)if(!diff[i])return false;
        return true;
    }
};