class Solution {
public:
    long long idk(vector<long long>&dp,long long i,long long n){
        if(i==n)return 0;
        if(dp[i]!=-1)return dp[i];
        long long ans=INT_MAX;
        for(int j=1;j*j<=n-i;++j){
            long long s=j*j;
            long long temp=1LL+idk(dp,i+s,n);
            ans=min(ans,temp);
        }
        dp[i]=ans;
        return dp[i];
    }
    int numSquares(int n) {
        vector<long long>dp(n+1,-1);
        return idk(dp,0,n);
    }
};