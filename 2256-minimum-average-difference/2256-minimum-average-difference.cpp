class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> a(n);
        long long s = 0;
        for (int i = 0; i < n; i++) {
            s = s + nums[i];
            a[i] = s;
        }
        vector<long long> b(n);
    long long k = 0;
        for (int i = n - 1; i >= 0; i--)

        {
            b[i] = k;
            k = k + nums[i];
        }

        int ans=1e8;
        int index=-1;
        for(int i=0;i<n;i++)
        {
            int ahead=a[i]/(i+1);
            int back=0;
            if(i!=n-1)
            back=b[i]/(n-i-1);
           int diff=abs(back-ahead);
           if(diff<ans)
           {
            ans=diff;
            index=i;
           }
            //cout<<ahead<<" "<<back<<endl;
        }
        return index;
    }
};