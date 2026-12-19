class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string s1 = "";

        for (int i=0; i<words.size(); i++) {
            s1 += words[i];

            if (s == s1) {
                return true;
            }
        }
        
        return false;
        
    }
};