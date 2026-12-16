class Solution {
public:
int gcd(int a,int b)
{
if(b==0)return a;
return gcd(b,a%b);
}
    long long gcdSum(vector<int>& nums) {
       vector<int>pre(nums.size());
       int maxi=-1e8;
       for(int i=0;i<nums.size();i++)
       {
maxi=max(maxi,nums[i]);
int loop=gcd(maxi,nums[i]);
pre[i]=loop;
       } 
       sort(pre.begin(),pre.end());
       
       
       int p=0,j=nums.size()-1;
       long long sum=0;
       while(p<j)
       {
        int a=pre[p];
        int b=pre[j];
        long long k=gcd(a,b);
        sum=sum+k;
         p++;
        j--;
       }
     
       
       return sum;
    }
};