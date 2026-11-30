class Solution {
public:
int prime(int a)
{if(a<=1)return 0;
    for(int i=2;i*i<=a;i++)
    {
        if(a%i==0)return 0;
    }
    return 1;
}
    int maximumPrimeDifference(vector<int>& nums) {
        int i=0;
        int j=nums.size()-1;
        while(i<=j)
        {
            int a=nums[i];
            int b=nums[j];
            if(prime(a)&& prime(b))return abs(i-j);
            if(!prime(a))
            {
                i++;
            }
            if(!prime(b))
            {
                j--;
            }
        }
        return 0;
    }
};