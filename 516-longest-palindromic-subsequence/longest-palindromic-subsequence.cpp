class Solution {
public:
    int longestPalindromeSubseq(string s) {
        
        int n = s.size();
        vector<vector<int>>dp( n,(vector<int>(n,-1)));;
        return solve(0,n-1, dp, s );

    }

    int solve( int start ,int end , vector<vector<int>>&dp,string & s){

        if( start>end) return 0;
        if( start==end) return 1;
        

        if( dp[start][end]!=-1) return dp[start][end];

        int a=0;
        int b =0;
        if( s[start]==s[end]) {
            a = solve( start+1, end-1,dp,s)+2;
        }
       
        b= max( solve( start+1,end,dp,s), solve( start,end-1,dp,s));
         return dp[start][end]= max( a,b);
        

    }
};