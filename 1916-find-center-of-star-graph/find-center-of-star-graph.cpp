class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();

        unordered_map<int,int> mp;

        for(auto edge : edges){
            mp[edge[0]]++;
            mp[edge[1]]++;
        }

        for(auto it : mp){
            int node = it.first;
            int degree = it.second;

            if(degree == n) return node;
        }

        return -1;
    }
};