class Solution {
public:
    bool idk(string &s, string &p,int i,int j,vector<vector<int>>&dp){
        if(i<0 && j<0)return true;
        if(j<0 && i>=0)return false;
        if(i<0 && j>=0){
            for(int k=0;k<=j;++k){
                if(p[k]!='*')return false;
            }
            return true;
        }
        if(dp[i][j]!=-1)return dp[i][j];
        //string hi mil gyi
        if(s[i]==p[j] || p[j]=='?')return dp[i][j]=idk(s,p,i-1,j-1,dp);
        else if(p[j]=='*'){
            return dp[i][j]=(idk(s,p,i,j-1,dp) || idk(s,p,i-1,j,dp));
        }
        else{
            return false;
        }

    }
    bool isMatch(string s, string p) {
        int n=s.size();
        int m=p.size();
      vector<vector<int>>dp(n+1,vector<int>(m+1,-1));
      return idk(s,p,n-1,m-1,dp);  
    }
};