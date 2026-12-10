class Solution {
public:
    int idk(int i, int j, vector<vector<int>>& dp, string& s, string& p) {
    if(j==p.size()) return i==s.size();

    if(dp[i][j]!=-1) return dp[i][j];

    bool first=(i<s.size() &&
                 (s[i]==p[j] || p[j]=='.'));

    if(j+1<p.size() && p[j+1]=='*') {
        return dp[i][j]=
            idk(i,j+2,dp,s,p) ||
            (first && idk(i+1,j,dp,s,p));
    }
    return dp[i][j]=first && idk(i+1,j+1,dp,s,p);
}
    bool isMatch(string s, string p) {
        int n=s.size();
        
    //     string temp = "";
    //     temp += p[0];

    //     for(int i=1;i<p.size();++i){
    //         if(p[i]=='*' && temp.back()=='*'){
    //           continue;
    //     }
    //     temp += p[i];
    // }
        int m=p.size();
        vector<vector<int>>dp(n+1,vector<int>(m+1,-1));
        int x=idk(0,0,dp,s,p);
        if(x)return true;
        else return false;

    }
};