class Solution {
public:
    int idk(vector<int>& dp, vector<int>& points, int i) {
        if(i<0)return 0;
        if(dp[i]!=-1)return dp[i];
        int take=idk(dp,points,i-2)+points[i];
        int skip=idk(dp,points,i-1);
        return dp[i]=max(take,skip);
    }
    int deleteAndEarn(vector<int>& nums) {
        int maxVal=*max_element(nums.begin(),nums.end());
        vector<int> points(maxVal+1,0);
        for (int x:nums){
            points[x]+=x;
        }

        vector<int>dp(maxVal+1,-1);
        return idk(dp,points,maxVal);
    }
};