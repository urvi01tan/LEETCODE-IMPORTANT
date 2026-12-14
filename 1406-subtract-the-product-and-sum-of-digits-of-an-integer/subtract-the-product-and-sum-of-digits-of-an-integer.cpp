class Solution {
public:
    int subtractProductAndSum(int n) {
       int pro=1;
       int sum=0;
       while(n>0)
       {
        int k=n%10;
        pro=pro*k;
        sum=sum+k;
        n=n/10;
       } 
       return pro-sum;
    }
};