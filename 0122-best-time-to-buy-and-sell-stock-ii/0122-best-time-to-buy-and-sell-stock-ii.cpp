class Solution {
public:
    int maxProfit(vector<int>& p) {
        int n=p.size();
        int i=0;int y=1;
        int profit=0;
        while(y<n){
            if(p[y]<p[i])i=y;
            else{
                profit+=p[y]-p[i];
                i=y;
            }
            y++;
        }
return profit;
    }
};