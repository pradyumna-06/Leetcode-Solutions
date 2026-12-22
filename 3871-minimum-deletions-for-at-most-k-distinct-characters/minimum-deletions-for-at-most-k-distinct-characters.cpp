class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();
        vector<int> freq(26,0);

        for(char ch : s){
            freq[ch - 'a']++;
        }

        sort(freq.rbegin(),freq.rend());

        int distinctCharac = 0;
        for(int i=0;i<26;i++){
            if(freq[i] != 0) distinctCharac++;
        }

        int d = distinctCharac - k;
        if(d <= 0) return 0;

        int noOfCharacToDelete = 0;

        for(int i=0;i<26;i++){
            if(k == 0){
                for(int j=i;j<26;j++){
                    if(freq[j] != 0) noOfCharacToDelete += freq[j];
                }
                break;
            }

            if(freq[i] != 0) k--;
        }

        return noOfCharacToDelete;
    }
};