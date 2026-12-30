class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_map<char,queue<int>>um;

        for( int i =0;i<s.size();i++){

            um[t[i]].push(i);

        }
        long long  ans =0;
        for( int i =0;i<s.size();i++){

            char a = s[i];
            int x = um[a].front();
            um[a].pop();
            ans+= abs( i-x);

        }
        return ans;
        
    }
};