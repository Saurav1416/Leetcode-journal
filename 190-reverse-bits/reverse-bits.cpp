class Solution {
public:
    int reverseBits(int n) {
        
        
         uint32_t x = static_cast<uint32_t>(n);
         int ans =0;
        for( int i =0;i<32;i++){

           int b = x& (1);
           uint32_t y = b<< (32-i-1);
           ans|=y;
           
           x=x>>1;
        }
        return ans;

       
       
    }
};