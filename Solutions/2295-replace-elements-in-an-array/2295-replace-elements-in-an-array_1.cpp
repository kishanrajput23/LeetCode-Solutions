
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;

        // Store each number and its index
        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        // Perform replacement operations
        for (auto &op : operations) {
            int oldVal = op[0];
            int newVal = op[1];

            // Find the index of the old value
            int idx = mp[oldVal];

            // Replace the value in the original array
            nums[idx] = newVal;

            // Update the map with the new value and its index
            mp[newVal] = idx;

            // Remove the old value from the map
            mp.erase(oldVal);
        }

        return nums;
    }
};
