//Approach (Sort and delete ones with minimum frequency if required)
//T.C : O(n)
//S.C : O(1)

class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        // Count frequency of each character
        for (char ch : s) {
            freq[ch - 'a']++;
        }

        // Sort frequencies in ascending order
        sort(freq.begin(), freq.end());

        int deletions = 0;

        // Remove characters with the smallest frequencies
        for (int i = 0; i < 26 - k; i++) {
            deletions += freq[i];
        }

        return deletions;
    }
};
