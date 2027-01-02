class Solution {
public:
    int findMaximumXOR(vector<int>& nums) {
        int mask=0;
        int ans=0;
        for( int i =30;i>=0;i--){

            mask = mask | ( 1<<i);

            unordered_set<int>prefix;
            prefix.reserve( nums.size());
            for( auto j:nums){
                prefix.insert( j&mask);

            }
            int candidate = ans | ( 1<<i);
            for( auto p:prefix){
                if( prefix.count( candidate^p)){
                    ans= candidate;
                }
            }
        }
        return ans;
        
    }
};