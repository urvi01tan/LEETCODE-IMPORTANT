class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        vector<pair<int,int>>ans;
        unordered_map<int,int>mp;
        for(int i=0;i<order.size();i++)
        {
            mp[order[i]]=i;
        }
        for(int i=0;i<friends.size();i++)
        {
            ans.push_back({mp[friends[i]],friends[i]});
        }
        sort(ans.begin(),ans.end());
        vector<int>ohk;
        for(auto it:ans)
        {
            ohk.push_back(it.second);
        }
        return ohk;
    }
};