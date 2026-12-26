class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
       unordered_map<int,int>mp;
       for(auto it:bulbs)
       {
        if(mp.find(it)==mp.end())
        {
            mp[it]=1;
        }
        else
        {
            if(mp[it]==1)
            {
                mp[it]=0;
            }
            else
            {
                mp[it]=1;
            }
        }
       } 
    vector<int>ans;
    for(auto it:mp)
    {
        if(it.second==1)
        {
            ans.push_back(it.first);
        }
    }
    sort(ans.begin(),ans.end());
    return ans;
    }
};