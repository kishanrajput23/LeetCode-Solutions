//Approach (Sort and delete ones with minimum frequency if required)
//T.C : O(n)
//S.C : O(1)
class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        //Count frequency of each character
        for(char &ch : s) {
            freq[ch-'a']++;
        }

        //Sort them in ascending order
        sort(begin(freq), end(freq));

        //Now leave last k unique characters and remove all remaining
        return accumulate(begin(freq), end(freq)-k, 0);
    }
};