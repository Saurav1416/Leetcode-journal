class Solution {
public:
    int maximumGap(vector<int>& nums) {
        
        if ( nums.size()<2) return 0;
        int n = nums.size();

        int minno = *min_element( nums.begin(),nums.end());
        int maxno =* max_element( nums.begin(),nums.end());

        if(maxno == minno) return 0;
        int bucketsize = max(1,(maxno-minno)/(n-1));
        int bucketcount= (maxno-minno)/bucketsize +1;

        vector<int> maxvec (bucketcount,INT_MIN);
        vector<int>minvec( bucketcount,INT_MAX);

        for( int i =0;i<n;i++){
            int t = (nums[i]-minno)/ bucketsize;
            maxvec[t] = max( maxvec[t],nums[i]);
            minvec[t] = min( minvec[t],nums[i]);
        }
        int ans =0;
        int prevmax = minno;

        for( int i =0;i<bucketcount;i++){
            
            if(minvec[i] == INT_MAX) {   // if this cond hit this means both max and min bucket are empty so we just skip . we can use maxvec[i] == INT_MIN this cond also here
                    continue;}

                ans = max(ans, minvec[i] - prevmax);

                prevmax = maxvec[i];            

            
        }
        return ans;
    }
};