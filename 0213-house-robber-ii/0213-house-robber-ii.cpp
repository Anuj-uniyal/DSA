class Solution {
public:
int idk(vector<int>&dp,vector<int>&nums,int i,int last){
    if(i>last){
      return 0;
    }
    if(dp[i]!=-1)return dp[i];
  
    int x=idk(dp,nums,i+1,last);
    int y=idk(dp,nums,i+2,last)+nums[i];
    return dp[i]=max(x,y);
    
}
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(nums.size()==1)return nums[0];
      vector<int>dp1(n+1,-1);
      vector<int>dp2(n+1,-1);
      int a=idk(dp1,nums,0,n-2);
      int b=idk(dp2,nums,1,n-1);
      return max(a,b);
    }
};