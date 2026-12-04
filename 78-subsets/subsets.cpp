class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        //BITWISEEEEEE
        vector<vector<int>>result;
        int nos=1<<nums.size();
        for(int number=0;number<nos;number++)
        {vector<int>ans;
            for(int pos=0;pos<nums.size();pos++)
            {
                if(number&(1<<pos))
                {
ans.push_back(nums[pos]);
                }
            }
            result.push_back(ans);
        }
        return result;
    }
};