// class Solution {
// public:
//     bool isPrefixString(string s, vector<string>& w) {
//        int n = w.size();
//        vector<string>v;
//        for(int i = n-1; i > = 0; i--) v.push_back(w[i]);
//        int k  = s.size();
//        while()
//     }
// };
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size(), m = words.size();
        int i = 0, j = 0;

        while(i < n && j < m){
            for(int k = 0; k < words[j].size(); k++){
                if(i >= n || s[i] != words[j][k]) return false;
                i++;
            }
            j++;
        }
        return i == n;
    }
};