class Solution {
public:
    int reverseBits(int n) {
        
        queue<int>a;
         uint32_t x = static_cast<uint32_t>(n);
        for( int i =0;i<   32;i++){

           int b = x& (1);
           a.push(b);
           x= x>>1;
        }
        int ans=0;
        while( !a.empty()){
            ans= ans<<1;
            ans =ans |a.front();
            a.pop();
            
        }
        return ans;
    }
};