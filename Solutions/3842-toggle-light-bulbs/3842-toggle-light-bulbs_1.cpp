
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> on(101, 0);

        // Toggle each bulb
        for (int bulb : bulbs) {
            on[bulb] = !on[bulb];
        }

        vector<int> ans;

        // Collect bulbs that are ON
        for (int i = 1; i <= 100; i++) {
            if (on[i]) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};
