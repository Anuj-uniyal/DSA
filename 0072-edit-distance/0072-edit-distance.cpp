class Solution {
public:
    int idk(vector<vector<int>>&dp,int i,int j,string &w1, string &w2){

        if(i==w1.size())return w2.size()-j;
        if(j==w2.size())return w1.size()-i;
        if(dp[i][j]!=-1)return dp[i][j];
        if(w1[i]==w2[j]) return dp[i][j]=idk(dp,i+1,j+1,w1,w2);
        int b=idk(dp,i+1,j,w1,w2)+1;
        int c=idk(dp,i,j+1,w1,w2)+1;
        int d=idk(dp,i+1,j+1,w1,w2)+1;
        dp[i][j]=min({b,c,d});
        return dp[i][j];
    }
    int minDistance(string w1, string w2) {
        int n=w1.size();
        int m=w2.size();
        vector<vector<int>>dp(n+1,vector<int>(m+1,-1));
        return idk(dp,0,0,w1,w2);
    }
};