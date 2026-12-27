class Solution {
public:
    int helper(string w1,string w2,int i,int j,vector<vector<int>>&dp){
        if(w1.size()==i) return dp[i][j] = w2.size()-j;
        else if(w2.size()==j)return dp[i][j] = w1.size()-i;
        if(dp[i][j] !=-1)return  dp[i][j] ;
        if(w1[i]==w2[j])return dp[i][j] = helper(w1,w2,i+1,j+1,dp);
        return dp[i][j] = 1+min(helper(w1,w2,i+1,j,dp),helper(w1,w2,i,j+1,dp));
    }
    int minDistance(string w1, string w2) {
        vector<vector<int>>dp(w1.size()+1,vector<int>(w2.size()+1,-1));
        return helper(w1,w2,0,0,dp);
    }
};