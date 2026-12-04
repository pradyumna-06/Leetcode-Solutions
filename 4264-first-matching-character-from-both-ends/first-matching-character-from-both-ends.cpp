class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        if(n == 1) return 0;

        int i = 0 , j=n-1;

        while(i < j){
            if(s[i] == s[j]) return i;
            i++;
            j--;
        }

        if(i > j) return -1;
        else return i;
    }
};