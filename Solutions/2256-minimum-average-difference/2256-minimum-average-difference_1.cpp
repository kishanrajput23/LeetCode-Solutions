class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        // Calculate prefix sum.
        vector<long long> prefix(n);
        prefix[0] = nums[0];

        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i - 1] + nums[i];
        }

        // Calculate suffix sum.
        vector<long long> suffix(n);
        suffix[n - 1] = nums[n - 1];

        for (int i = n - 2; i >= 0; i--) {
            suffix[i] = suffix[i + 1] + nums[i];
        }

        long long minAvg = LLONG_MAX;
        int minIndex = 0;

        for (int i = 0; i < n; i++) {

            // Average of elements from index 0 to i.
            long long avgLeft = prefix[i] / (i + 1);

            // Average of elements from index i+1 to n-1.
            // If i is the last index, right average is 0.
            long long avgRight = 0;

            if (i < n - 1) {
                avgRight = suffix[i + 1] / (n - i - 1);
            }

            // Calculate absolute difference.
            long long diff = abs(avgLeft - avgRight);

            // Update only if we find a smaller difference.
            if (diff < minAvg) {
                minAvg = diff;
                minIndex = i;
            }
        }

        return minIndex;
    }
};