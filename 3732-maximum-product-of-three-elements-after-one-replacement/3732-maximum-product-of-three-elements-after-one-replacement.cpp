class Solution {
public:
struct cmp{
    public:
    bool operator()(int a,int b)
    {
        return abs(a)>abs(b);
    }
};
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end(),cmp());
        //top twoo that are not zeroooo
    long long first=-1e8,second=-1e8;
        for(auto it:nums)
        cout<<it<<" ";
        int index=-1,id=-1;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]!=0)
            {
                first=nums[i];
                index=i;
                break;
            }
        }

        for(int i=index+1;i<nums.size();i++)
        {
            if(nums[i]!=0)
            {
                second=nums[i];
                id=i;
                break;
            }
        }
        if(index==-1||id==-1)return 0;
        long long ans=first*second;
        if(ans<0)return ans*pow(10,5)*(-1);
        return ans*pow(10,5);
    
    }
};