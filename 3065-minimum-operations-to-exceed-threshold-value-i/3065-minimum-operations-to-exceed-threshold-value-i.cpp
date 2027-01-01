class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
       sort(nums.begin(),nums.end());
       int c=0;
       for(auto it:nums)
       {
        if(it>=k)break;
        else
        {
            c++;
        }
       } 
       return c;
    }
};