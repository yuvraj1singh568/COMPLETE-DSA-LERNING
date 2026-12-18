class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        if (n <= 2) return n;

        // leftLen[i]: length of longest non-decreasing subarray ending at i
        vector<int> leftLen(n, 1);
        for (int i = 1; i < n; ++i) {
            if (nums[i - 1] <= nums[i]) {
                leftLen[i] = leftLen[i - 1] + 1;
            }
        }

        // rightLen[i]: length of longest non-decreasing subarray starting at i
        vector<int> rightLen(n, 1);
        for (int i = n - 2; i >= 0; --i) {
            if (nums[i] <= nums[i + 1]) {
                rightLen[i] = rightLen[i + 1] + 1;
            }
        }

        int ans = 1;
        for (int i = 0; i < n; ++i) {
            // No replacement needed, or extend by 1 on either side
            ans = max(ans, leftLen[i]);
            if (i + 1 < n) ans = max(ans, leftLen[i] + 1);
            if (i - 1 >= 0) ans = max(ans, rightLen[i] + 1);

            // Replace nums[i] to bridge left [..i-1] and right [i+1..]
            if (i > 0 && i + 1 < n && nums[i - 1] <= nums[i + 1]) {
                ans = max(ans, leftLen[i - 1] + rightLen[i + 1] + 1);
            }
        }

        return ans;
    }
};