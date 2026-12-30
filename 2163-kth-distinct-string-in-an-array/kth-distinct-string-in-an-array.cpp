class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        map<string,int> mp;

        for(string str : arr){
            mp[str]++;
        }

        string kthDistCharac = "";

        for(string str : arr){
            if(k == 0) return kthDistCharac;

            if(mp[str] == 1){
                kthDistCharac = str;
                k--;
            }
        }

        if(k > 1) return "";
        else return kthDistCharac;
    }
};