class Solution {
public:
    bool helper(string &s1,string &s2,string &s3,int i ,int j,int k,vector<vector<int>>&dp){
        if(k==s3.size())return dp[i][j] =  true; 
        if(dp[i][j]!=-1)return dp[i][j];
if(i == s1.size()){
    return dp[i][j] =  s2.substr(j) == s3.substr(k);
}

if(j == s2.size()){
    return dp[i][j] = s1.substr(i) == s3.substr(k);
}
        if(s1[i]==s2[j]&&s2[j]==s3[k])return dp[i][j] =  helper(s1,s2,s3,i+1,j,k+1,dp)||helper(s1,s2,s3,i,j+1,k+1,dp);
        else if(s1[i]==s3[k])return dp[i][j] =  helper(s1,s2,s3,i+1,j,k+1,dp);
        else if(s2[j]==s3[k])return dp[i][j] =  helper(s1,s2,s3,i,j+1,k+1,dp);
        else return dp[i][j] =  false ;
    }
    bool isInterleave(string s1, string s2, string s3) {

        if(s1.size()+s2.size()!=s3.size())return false ; 
        vector<vector<int>>dp(s1.size()+1,vector<int>(s2.size()+1,-1));
        return helper(s1,s2,s3,0,0,0,dp);
    }
};