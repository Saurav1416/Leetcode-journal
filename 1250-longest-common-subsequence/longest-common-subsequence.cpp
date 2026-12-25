class Solution {
public:
    int solve( int a ,int b , vector<vector<int>>&dp, string &s1 , string &s2){

        if( a< 0 ||b <0) return 0;
        if( dp[a][b]!=-1) return dp[a][b];

        if( s1[a]==s2[b]){
            return dp[a][b]= solve( a-1,b-1,dp,s1,s2) +1;
            
        }
        else {
            return dp[a][b]= max( solve( a-1,b,dp,s1,s2), solve( a,b-1,dp,s1,s2));
            
        }
    }
    int longestCommonSubsequence(string text1, string text2) {

        int a = text1.size();
        int b = text2.size();
        vector<vector<int>> dp( a, vector<int>(b,-1));

        return solve( a-1,b-1, dp,text1,text2);
        
    }
};