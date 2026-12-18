class Solution {
public:
    string restoreString(string s, vector<int>& indices) {
        int n = indices.size();
        int arr[n];
        for (int i=0; i<indices.size(); i++)  {
            arr[indices[i]] = s[i];
        }

        string str = "";
        for (int i=0; i<n; i++) {
            str += arr[i];
        }

        return str;
    }
};