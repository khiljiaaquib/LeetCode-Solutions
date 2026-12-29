class Solution {
public:
    bool isZeroArray(vector<int>& nums, vector<vector<int>>& q) {
        vector<int>diff(nums.size()+1,0);
        for(int i =0;i<q.size();i++){
            int st = q[i][0];
            int end = q[i][1];
            diff[st]++;
            diff[end+1]--;
        }
        for(int i =1;i<diff.size();i++)diff[i]+= diff[i-1];
        for(int i =0;i<nums.size();i++){                        if(nums[i]>diff[i])return false;}
        return true;
    }
};