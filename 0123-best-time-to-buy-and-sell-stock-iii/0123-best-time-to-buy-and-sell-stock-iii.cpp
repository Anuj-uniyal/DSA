class Solution {
public:
    int idk(vector<int>&p,int buy,int idx,vector<vector<vector<int>>>&dp,int liya){
        if(idx>=p.size() || liya>=2)return 0;
        long long profit=0;
        if(dp[idx][buy][liya]!=-1)return dp[idx][buy][liya];
        if(buy){
            profit=max(idk(p,0,idx+1,dp,liya)-p[idx],idk(p,1,idx+1,dp,liya));
        }
        else{
            profit=max(idk(p,1,idx+1,dp,liya+1)+p[idx],idk(p,0,idx+1,dp,liya));
        }
        return dp[idx][buy][liya]=profit;
    }
    int maxProfit(vector<int>& p) {
        int n=p.size();
        vector<vector<vector<int>>>dp(n+1,vector<vector<int>>(3,vector<int>(3,-1)));
       return idk(p,1,0,dp,0);
    }
};