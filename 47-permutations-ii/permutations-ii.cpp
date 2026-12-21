class Solution {
public:
    set<vector<int>> st;
    
    void solve(vector<int> &nums,int idx,vector<vector<int>> &ans){
        if(idx == nums.size()){
            if(st.find(nums) == st.end()){
                ans.push_back(nums);
                st.insert(nums);
            }
            return;
        }

        for(int i=idx;i<nums.size();i++){
            swap(nums[i],nums[idx]);
            solve(nums,idx+1,ans);
            swap(nums[i],nums[idx]);
        }
    }

    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> ans;
        int idx = 0;
        solve(nums,idx,ans);
        return ans;
    }
};