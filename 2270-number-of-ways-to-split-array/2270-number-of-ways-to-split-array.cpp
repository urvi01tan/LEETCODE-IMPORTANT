
class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        int n = nums.size();

        vector<long long> a(n), b(n);

        long long s = 0;

        // Prefix sum
        for(int i = 0; i < n; i++) {
            s += nums[i];
            a[i] = s;
        }

        // Suffix sum
        long long k = 0;

        for(int i = n - 1; i >= 0; i--) {
            b[i] = k;
            k += nums[i];
        }

        int valid = 0;

        for(int i = 0; i < n - 1; i++) {
            long long start = a[i];
            long long end = b[i];

            if(start >= end)
                valid++;
        }

        return valid;
    }
};
