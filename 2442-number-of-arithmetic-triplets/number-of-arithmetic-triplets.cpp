class Solution {
public:
    int arithmeticTriplets(vector<int>& nums, int diff) {
        int n=nums.size();
        int ans=0;
        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                for(int k=j+1;k<n;k++)
                {
                    int a=nums[j]-nums[i];
                    int b=nums[k]-nums[j];
                    if(a==diff && b==diff)
                    {
                        ans++;
                    }
                }
            }
        }
        return ans;
    }
};