class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        unordered_map<int,int>mp;
        vector<int>ans;
        for(auto it:nums)
        {
            if(mp.find(it)!=mp.end())
            {
ans.push_back(it);
            }
            else
            {
                mp[it]++;
            }
        }
        return ans;
    }
};