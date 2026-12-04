class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        //BITWISEEEEEE
        vector<vector<int>>result;
        int nos=1<<nums.size();
        for(int number=0;number<nos;number++)
        {vector<int>ans;
            for(int i=0;i<nums.size();i++)
            {
                if(number&(1<<i))
                {
ans.push_back(nums[i]);
                }
            }
            result.push_back(ans);
        }
        return result;
    }
};