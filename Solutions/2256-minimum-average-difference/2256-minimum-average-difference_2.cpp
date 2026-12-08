
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        // Calculate the sum of all elements
        long long total = accumulate(nums.begin(), nums.end(), 0LL);

        long long prefix = 0;
        long long minDiff = LLONG_MAX;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            // Maintain the sum of elements from index 0 to i
            prefix += nums[i];

            // Calculate the average of the left subarray
            long long leftAvg = prefix / (i + 1);

            // Calculate the average of the right subarray
            // If i is the last index, the right average is 0
            long long rightAvg = 0;

            if (i != n - 1) {
                // Right sum = Total sum - Left sum
                rightAvg = (total - prefix) / (n - i - 1);
            }

            // Calculate the absolute difference between averages
            long long diff = llabs(leftAvg - rightAvg);

            // Update the minimum difference and its index
            // Using < preserves the smallest index in case of a tie
            if (diff < minDiff) {
                minDiff = diff;
                ans = i;
            }
        }

        return ans;
    }
};
