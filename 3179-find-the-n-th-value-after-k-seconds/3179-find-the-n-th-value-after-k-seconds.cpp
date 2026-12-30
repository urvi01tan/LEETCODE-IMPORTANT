class Solution {
public:
    int valueAfterKSeconds(int n, int k) {
        int MOD = 1e9 + 7;

        vector<long long> pre(n, 1);

        while(k--) {
            for(int i = 1; i < n; i++) {
                pre[i] = (pre[i] + pre[i-1]) % MOD;
            }
        }

        return pre[n-1];
    }
};