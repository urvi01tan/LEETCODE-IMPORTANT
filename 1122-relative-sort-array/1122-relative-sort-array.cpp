class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        unordered_map<int, int> mp;
        for (auto it : arr1) {
            mp[it]++;
        }
        vector<int> ans;
        vector<int> from;
        for (auto it : arr2) {
            if (mp.find(it) != mp.end()) {
                int fre = mp[it];
                while (fre > 0) {
                    ans.push_back(it);
                    fre--;
                    mp[it]--;
                }
            }
        }
        for (auto it : mp) {
            if (it.second > 0) {
                int freq=it.second;
                while (freq > 0)

                {
                    from.push_back(it.first);
                    freq--;
                }
            }
        }
            sort(from.begin(), from.end());

            for (auto it : from) {
                ans.push_back(it);
            }
            return ans;
        }
    };