class Solution {
public:
    int minPairSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
       int ans=-1e8;
       int i=0;
       int j=nums.size()-1;
       while(i<j)
       {
        ans=max(ans,nums[i]+nums[j]);
        i++;
        j--;
       }
       return ans;
    }
};