class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& blb) {
        vector<bool> light(101,false);
        for( int b : blb){
            light[b] = !light[b];
        }
        vector<int>result;
        for(int i = 1; i <= 100;i++){
            if(light[i]){
                result.push_back(i);
            }
        }
        return result;
    }
};