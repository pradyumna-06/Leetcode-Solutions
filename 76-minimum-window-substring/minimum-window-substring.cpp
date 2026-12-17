class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.length();
        
        if(t.length() > n) return "";

        unordered_map<char,int> mp;

        for(char ch : t){
            mp[ch]++;
        }

        int requiredCnt = t.length();
        int i = 0 , j = 0;
        int windowSize = INT_MAX;
        int start_i = 0;


        while(j < n){
            char ch = s[j];

            if(mp[ch] > 0) requiredCnt--;
            mp[ch]--;

            while(requiredCnt == 0){
                int currWindowSize = j-i+1;
                if(windowSize > currWindowSize){
                    windowSize = currWindowSize;
                    start_i = i;
                }

                mp[s[i]]++;
                if(mp[s[i]] > 0) requiredCnt++;
                i++;
            }

            j++;
        }

        return windowSize == INT_MAX ?  "" : s.substr(start_i,windowSize);
    }
};