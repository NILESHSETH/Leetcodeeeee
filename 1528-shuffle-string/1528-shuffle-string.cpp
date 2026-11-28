class Solution {
public:
    string restoreString(string s, vector<int>& indices) {
        int n = s.size();
        string k(n, ' ');

        for(int i = 0; i < n; i++){
            k[indices[i]] = s[i];
        }

        return k;
    }
};