class Solution {
public:
bool isZeroArray(vector<int>& nums, vector<vector<int>>& q,int n ) {
vector<int>diff(nums.size()+1,0);
for(int i =0;i<n;i++){
int st = q[i][0];
int end = q[i][1];
int val = q[i][2];
diff[st]+=val;
diff[end+1]-=val;
}
for(int i =1;i<diff.size();i++)diff[i]+= diff[i-1];
for(int i =0;i<nums.size();i++){                        if(nums[i]>diff[i])return false;}
return true;
}
int minZeroArray(vector<int>& nums, vector<vector<int>>& q) {
int n = q.size();
int l = 0;
int h = n;
int mid ;
while(l<=h){
mid = (l+h)/2;
if(isZeroArray(nums,q,mid)){
h = mid-1;
}
else l = mid+1;
}
if(l>n)return -1;
return l;
}
};