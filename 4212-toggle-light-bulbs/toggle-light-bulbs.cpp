class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> toggle(101,0);

        for(int bulb : bulbs){
            if(toggle[bulb] == 0) toggle[bulb] = 1;
            else toggle[bulb] = 0;
        }

        vector<int> ans;

        for(int i=0;i<101;i++){
            if(toggle[i] == 1){
                ans.push_back(i);
            }
        }

        return ans;
    }
};