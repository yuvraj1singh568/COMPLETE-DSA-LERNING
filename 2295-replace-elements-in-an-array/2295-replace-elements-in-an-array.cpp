class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        // Step 1: Store each number with its index
        unordered_map<int, int> indexMap;
        for (int i = 0; i < (int)nums.size(); i++) {
            indexMap[nums[i]] = i;
        }

        // Step 2: Process all operations
        for (auto& operation : operations) {

            int oldValue = operation[0];
            int newValue = operation[1];

            // Step 3: Find the index of oldValue
            int index = indexMap[oldValue];

            // Step 4: Update the array
            nums[index] = newValue;

            // Step 5: Update the HashMap
            indexMap.erase(oldValue);
            indexMap[newValue] = index;
        }

        // Step 6: Return the updated array
        return nums;
    }
};