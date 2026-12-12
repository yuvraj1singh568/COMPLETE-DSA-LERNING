class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxEl = 0;
        long long secondMaxEl = 0;
        
        for (int i = 0; i < nums.size(); i++) {
            long long val = abs((long long)nums[i]);
            if (val > maxEl) {
                secondMaxEl = maxEl;
                maxEl = val;
            } else if (val > secondMaxEl) {
                secondMaxEl = val;
            }
        }
        
        return maxEl * secondMaxEl * 100000LL;
    }
};