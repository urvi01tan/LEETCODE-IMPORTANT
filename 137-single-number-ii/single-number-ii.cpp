class Solution {
public:
    int singleNumber(vector<int>& nums) {
       int maxi=-1e8;
       int ans=0;
       for(auto it:nums)
       maxi=max(maxi,it);
       int bits=floor(log2(maxi))+1;
       for(int pos=0;pos<32;pos++)
       {
        int count=0;
        for(auto number:nums)
        {
if(number&(1<<pos))count++;
        }
        if(count%3!=0)
        {
ans=ans|(1<<pos);
        }
       } 
       return ans;
    }
};