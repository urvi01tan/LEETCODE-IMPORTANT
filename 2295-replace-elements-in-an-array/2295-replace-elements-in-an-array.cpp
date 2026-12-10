class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]]=i;
        }

        for(int i=0;i<operations.size();i++)
        {
            int index=mp[operations[i][0]];
            int replaces=operations[i][1];
            mp.erase(operations[i][0]);
            mp[replaces]=index;
        }

        vector<int>ans(nums.size());
        for(auto it:mp)
        ans[it.second]=it.first;
        return ans;
    }
};