class Solution {
public:
    int arraySign(vector<int>& nums) {
       // sort(nums.begin(),nums.end());
        int zero=0;
        int pos=0;
        int neg=0;
        for(auto it:nums)
        {
            if(it>0)pos++;
            else if(it<0)neg++;
            else
            {
                zero++;
            }
        }
        if(zero>0)return 0;
        if(neg%2==0)return 1;
        return -1;
    }
};