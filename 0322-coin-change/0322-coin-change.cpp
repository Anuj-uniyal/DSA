class Solution {
public:
    long long idk(vector<vector<int>>&dp,int &amt,long long i,long long currSum,vector<int>&coins){
        if(currSum==amt)return 0;
        if(i>=coins.size())return INT_MAX;
        if(dp[i][currSum]!=-1)return dp[i][currSum];
        long long a=idk(dp,amt,i+1,currSum,coins);
        long long b=INT_MAX;
        if(currSum + (long long)coins[i] <= amt)
         b=1+idk(dp,amt,i,currSum+coins[i],coins);
        dp[i][currSum]=min(a,b);
        return dp[i][currSum];
    }
    int coinChange(vector<int>& coins, int amount) {
        int n=coins.size();
        vector<vector<int>>dp(n+1,vector<int>(amount+1,-1));
        long long ans= idk(dp,amount,0,0,coins);
        if(ans==INT_MAX)return -1;
        return ans;
    }
};