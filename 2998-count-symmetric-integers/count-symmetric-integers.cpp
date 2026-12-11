class Solution {
public:
    int countSymmetricIntegers(int low, int high) {
        int ans = 0;

        for (int i = low; i <= high; i++) {
            string k = to_string(i);

            if (k.size() % 2 != 0)
                continue;

            int mid = k.size() / 2;
            int sum = 0, sum2 = 0;

            for (int p = mid; p < k.size(); p++) {
                sum2 += k[p] - '0';
            }

            for (int j = 0; j < mid; j++) {
                sum += k[j] - '0';
            }

            if (sum == sum2)
                ans++;
        }

        return ans;
    }
};