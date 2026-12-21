class Solution {
public:
    vector<string> result;
    bool isValid(string s){
        if(s[0] == '0') return false; //leading zero is not allowed

        int val = stoi(s);

        return val > 255 ? false : true;
    }

    void solve(string &s,int idx,int parts,string curr,int n){
        if(idx == n && parts == 4){
            curr.pop_back(); //removing last dot from the curr
            result.push_back(curr);
            return;
        }

        //Take single number
        if(idx+1 <= n){
            solve(s,idx+1,parts+1,curr + s.substr(idx,1) + ".",n);
        }

        //Take two numbers
        if(idx+2 <= n && isValid(s.substr(idx,2))){
            solve(s,idx+2,parts+1,curr + s.substr(idx,2) + ".",n);
        }
        
        //Take three numbers
        if(idx+3 <= n && isValid(s.substr(idx,3))){
            solve(s,idx+3,parts+1,curr + s.substr(idx,3) + ".",n);
        }
    }

    vector<string> restoreIpAddresses(string s) {
        int n = s.length();
        if(n > 12) return {};

        result.clear();

        int parts = 0;
        string curr = "";
        solve(s,0,parts,curr,n);
        return result;
    }
};