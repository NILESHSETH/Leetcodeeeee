// class Solution {
// public:
//     int minDeletion(string s, int k) {
//         int n = s.size();
//         unordered_map<char, int>mp;
//         for(int i = 0; i < n; i++){
//             mp[s[i]]++;
//         }
//         int m = mp.size();
//         int d = m - k;
//         int cnt = 0;
//         for(auto it : mp){
//             if(d==0) break;
//             if(it.second == 0){
//                 d--;
//                 mp.erase(it.first);
//             }
//             it.second--;
//             cnt++;

//         }
//         return cnt;

//     }
// };

class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        unordered_map<char, int> mp;

        for(int i = 0; i < n; i++){
            mp[s[i]]++;
        }

        int m = mp.size();
        int d = m - k;
        int cnt = 0;

        if(d <= 0) return 0;
        vector<int> v; 

        for(auto it : mp){
            v.push_back(it.second);
        }

        sort(v.begin(), v.end()); // CHANGED: Smallest frequencies first

        for(int i = 0; i < d; i++){ // CHANGED: Remove d least frequent characters
            cnt += v[i]; // CHANGED: Delete all occurrences of that character
        }

        return cnt;
    }
};
