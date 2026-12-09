class Solution {
public:
    int maxProfit(vector<int>& p) {
        int a=0,b=1;//a->khareedunga. b->bechunga
        int n=p.size();
        int profit=0;
        while(b<n){
            if(p[b]<p[a]){
                a=b; 
            }
            else{
               profit=max(profit,p[b]-p[a]); 
            }
            b++;
        }
        return profit;
    }
};