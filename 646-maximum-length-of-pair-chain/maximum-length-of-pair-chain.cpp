class Solution {
public:
    bool static compare(vector<int> a,vector<int> b){
        return a[1] < b[1];
    }

    int findLongestChain(vector<vector<int>>& pairs) {
        int n = pairs.size();
        sort(pairs.begin(),pairs.end(),compare);

        vector<int> prev = pairs[0];
        int cnt = 1;

        for(int i=1;i<n;i++){
            if(pairs[i][0] > prev[1]){
                cnt++;
                prev = pairs[i];
            }
        }

        return cnt;
    }
};