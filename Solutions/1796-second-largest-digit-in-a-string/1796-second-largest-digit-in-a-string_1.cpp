class Solution {
public:
    int secondHighest(string s) {
        int first = INT_MIN;
        int second = INT_MIN;

        for (int  i=0; i<s.size(); i++) {
            if (isdigit(s[i])) {
                int d = s[i] - '0';

                if (d > first) {
                    second = first;
                    first = d;
                }

                if (d > second && d != first) {
                    second = d;
                }
            }
        }      
        return second == INT_MIN ? -1 : second;
    }
};