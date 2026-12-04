class Solution {
public:
void ways(int index,vector<int>&nums,vector<int>ans,vector<vector<int>>&result)
{
    if(index==nums.size())
    {
        result.push_back(ans);
        return ;
    }
    //not takeeee
    ways(index+1,nums,ans,result);
    //takeeeeee
    ans.push_back(nums[index]);
    ways(index+1,nums,ans,result);
   // ans.pop_back();
    return ;
}
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int>ans;
        vector<vector<int>>result;
        ways(0,nums,ans,result);
        return result;
    }
};