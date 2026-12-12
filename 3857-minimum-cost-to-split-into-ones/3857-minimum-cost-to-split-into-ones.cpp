class Solution {
public:
int ways(int n)
{
    if(n==2)return 1;
    int d=n-1;
    return d+ways(d);
}
    int minCost(int n) {
        if(n==1)return 0;
       int loop= ways(n);
       cout<<loop<<endl;
       return loop;
    }
};