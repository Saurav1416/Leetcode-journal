class Solution {
public:
    vector<int> countBits(int n) {
        if( n==0) return {0};
        if( n==1) return {0,1};
        vector<int>dp ( n+1,0);
        dp[1]=1;
        int prev=0;
        for( int i =2;i<=n;i++){

            if ((i & (i - 1)) == 0){
                dp[i]=1;
                prev= i;
                
            }
            else{
                dp[i]= dp[prev]+dp[i-prev];
               
            }
        }
        return dp;
    }
};
 