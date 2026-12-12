class Solution {
public:
    int solve(int s, int e, vector<int>& nums) {

        if(s == e) return s;

        int mid = s + (e-s)/2;

        if(nums[mid] < nums[mid+1]) {
            return solve(mid+1, e, nums);
        }

        return solve(s, mid, nums);
    }

    int findPeakElement(vector<int>& nums) {
        return solve(0, nums.size()-1, nums);
    }
};