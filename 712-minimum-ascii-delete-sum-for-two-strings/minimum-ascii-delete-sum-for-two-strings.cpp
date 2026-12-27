class Solution {
public:
    int helper(string &s1,string &s2,int i,int j,vector<vector<int>>&dp){
        if(i==s1.size()){
            int ans = 0 ; 
            while(j<s2.size())ans+=s2[j++];
            return dp[i][j] = ans ; 
        }
        if(j==s2.size()){
            int ans = 0 ; 
            while(i<s1.size())ans+=s1[i++];
            return dp[i][j] = ans ; 
        }
        if(dp[i][j]!=-1)return dp[i][j];
        if(s1[i]==s2[j])return dp[i][j] = helper(s1,s2,i+1,j+1,dp);
        return dp[i][j] =  min(s1[i]+helper(s1,s2,i+1,j,dp),s2[j]+helper(s1,s2,i,j+1,dp));

    }
    int minimumDeleteSum(string s1, string s2) {
        vector<vector<int>>dp(s1.size()+1,vector<int>(s2.size()+1,-1));
        return helper(s1,s2,0,0,dp);
    }
};