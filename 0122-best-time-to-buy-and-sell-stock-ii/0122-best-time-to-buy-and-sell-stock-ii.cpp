class Solution {
public:
    int idk(vector<int>&p,int buy,int idx,vector<vector<int>>&dp){
        if(idx>=p.size())return 0;
        long long profit=0;
        if(dp[idx][buy]!=-1)return dp[idx][buy];
        if(buy){
            profit=max(idk(p,0,idx+1,dp)-p[idx],idk(p,1,idx+1,dp));
        }
        else{
            profit=max(idk(p,1,idx+1,dp)+p[idx],idk(p,0,idx+1,dp));
        }
        return dp[idx][buy]=profit;
    }
    int maxProfit(vector<int>& p) {
        int n=p.size();
        vector<vector<int>>dp(n+1,vector<int>(3,-1));
       return idk(p,1,0,dp);
    }
};