class Solution {
public:
    int idk(int i,int j,int n,int m,vector<vector<int>>&dp){
        if(i==n-1 && j==m-1)return 1;
        if(i>=n || j>=m) return 0;
        if(dp[i][j]!=-1)return dp[i][j];
        int k=idk(i+1,j,n,m,dp);
        int l=idk(i,j+1,n,m,dp);
        dp[i][j]=k+l;
        return dp[i][j];
    }
    int uniquePaths(int m, int n) {
        vector<vector<int>>dp(n+1,vector<int>(m+1,-1));
        return idk(0,0,n,m,dp);
    }
};