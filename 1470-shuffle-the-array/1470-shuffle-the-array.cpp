class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
       vector<int>ans;
       for(int i=0;i<n;i++)
       {
        int a=nums[i];
        int b=nums[i+n];
        ans.push_back(a);
        ans.push_back(b);
       } 
       return ans;
    }
};