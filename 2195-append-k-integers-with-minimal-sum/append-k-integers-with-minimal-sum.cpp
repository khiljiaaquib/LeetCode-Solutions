class Solution {
public:
    long long minimalKSum(vector<int>& nums, int k) {
       sort(nums.begin(),nums.end());
       int n = nums.size();
       if(k<=0)return 0;
       long long x = 0 ;  
       int mini = min(nums[0]-1,k);
       x += 1LL * mini * (mini+1) / 2;
       k-=mini;
       for(int i = 1;i<nums.size();i++){
        if(k==0)return x ;
        long long prev = nums[i-1];
        long long curr = nums[i];
        if(curr <= prev) continue;
        long long sump = prev*(prev+1)/2;
        long long sumc = (curr-1)*curr/2;
        if(k>(curr-prev-1)){x+=(sumc-sump);
        k-=curr-prev-1;}
        else{x += ((prev+k)*(prev+k+1)/2) - sump ;
        return x ; }
       }
       if(k) {
    long long last = nums[n-1];
    x += 1LL*k*(2*last+k+1)/2;
}
       return x ;
    }
};