class Solution {
public:
    int minTimeToType(string word) {
        int ans = 0;
        char last = 'a';

        for (auto it : word) {
            int clockwise = (it - last + 26) % 26;
            int anticlockwise = (last - it + 26) % 26;

            ans += 1 + min(clockwise, anticlockwise);

            last = it;
        }

        return ans;
    }
};