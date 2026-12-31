
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int cnt = 0;
        int el = 0;

        // Step 1: Find the candidate
        for (int i = 0; i < nums.size(); i++) {
            if (cnt == 0) {
                cnt = 1;
                el = nums[i];
            }
            else if (nums[i] == el) {
                cnt++;
            }
            else {
                cnt--;
            }
        }

        // Step 2: Verify the candidate
        int cnt1 = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == el) {
                cnt1++;
            }
        }

        if (cnt1 > nums.size() / 2) {
            return el;
        }

        return -1;
    }
};
