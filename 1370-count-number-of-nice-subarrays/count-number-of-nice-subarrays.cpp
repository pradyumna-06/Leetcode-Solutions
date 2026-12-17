class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int n = nums.size();
        int oddCnt = 0;
        int result = 0;
        unordered_map<int,int> mp;
        mp[0] = 1;

        for(int i=0;i<n;i++){
            if(nums[i] % 2 != 0) oddCnt++;

            int rem_cnt = oddCnt - k;

            if(mp.find(rem_cnt) != mp.end()){
                result += mp[rem_cnt];
            }

            mp[oddCnt]++;
        }

        return result;
    }
};