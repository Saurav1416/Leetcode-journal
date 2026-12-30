class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {

      

        // while( t>0){
        //     if( x<70){
        //         if(fastRate>t) break;
        //         x++;
        //         t-=fastRate;
        //     }

        //     else{
        //         if( slowRate>t) break;
        //         x++;
        //         t-=slowRate;
        //     }
        // }
        // return x;

        if( x<70){
            int y = 70-x;
             int a = t/fastRate;
            if( a>y){
                int newt= t-fastRate*y;
                return ( x+ y +  (  newt/slowRate ))>100?100:x+ y +  (  newt/slowRate );
            }
            else{
                return x+a;
            }

        }
        else {
            return x+t/slowRate>100?100:x + t/slowRate;
        }
        
    }
};