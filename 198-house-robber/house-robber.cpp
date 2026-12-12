class Solution {
public:
int ways(int index,vector<int>&nums,vector<int>&dp)
{
    //takeee 
    if(index>=nums.size())return 0;
    if(dp[index]!=-1)return dp[index];
    int take=nums[index]+ways(index+2,nums,dp);
    int skip=0+ways(index+1,nums,dp);
    return dp[index]=max(take,skip);
}
    int rob(vector<int>& nums) {
        vector<int>dp(nums.size()+1,-1);
      //  return ways(0,nums,dp);
        //TABULARRRRRR
        vector<int>table(nums.size()+2,0);
        for(int i=nums.size()-1;i>=0;i--)
        {
        table[i]=max(nums[i]+table[i+2],table[i+1]);
        }
        return table[0];
    }
};