class Solution {
public:
    bool idk(vector<vector<int>>&dp,int i,int currSum,vector<int>&nums,int target){
        if(currSum>target)return false;
        if(i>=nums.size()){
            if(currSum==target)return true;
            return false;
        }
        if(dp[i][currSum]!=-1)return dp[i][currSum];
        return dp[i][currSum]=(idk(dp,i+1,currSum+nums[i],nums,target) || idk(dp,i+1,currSum,nums,target));
    }
    bool canPartition(vector<int>& nums) {
        int n=nums.size();
        long long sum=0;
        for(int i=0;i<n;++i){
            sum+=nums[i];
        }
        if(sum%2!=0)return false;
        int target=sum/2;
        vector<vector<int>>dp(n+1,vector<int>(target+1,-1));
        return idk(dp,0,0,nums,target);
    }
};