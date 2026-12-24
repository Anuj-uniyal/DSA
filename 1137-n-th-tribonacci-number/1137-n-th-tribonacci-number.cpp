class Solution {
public:
int idk(vector<int>&dp,int i){
    if(i==0)return 0;
    if(i==1 || i==2)return 1;
    if(i==3)return 2;
    if(dp[i]!=-1)return dp[i];
    return dp[i]=idk(dp,i-3)+idk(dp,i-2)+idk(dp,i-1);
}
    int tribonacci(int n) {
        vector<int>dp(n+1,-1);
        return idk(dp,n);
    }
};