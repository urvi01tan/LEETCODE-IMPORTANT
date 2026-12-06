class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
        //brute forceeee
        unordered_map<int,int>mp;
        for(auto it:nums)
        mp[it]++;
        int result=0;
        for(auto it:mp)
        {
            if(it.second==2)
            result=result^it.first;
        }
        return result;
    }
};