class Solution {
public:
    int idk(vector<int>&dp,vector<int>&nums,int i){
        if(i>=nums.size())return 0;
        if(dp[i]!=-1)return dp[i];
        dp[i]=max(idk(dp,nums,i+2)+nums[i],idk(dp,nums,i+1));
        return dp[i];
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n+1,-1);
        return idk(dp,nums,0);
    }
};