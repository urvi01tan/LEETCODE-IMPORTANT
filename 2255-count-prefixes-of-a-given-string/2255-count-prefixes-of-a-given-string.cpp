class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        unordered_map<string,int>mp;
        for(auto it:words)
        mp[it]++;
        int ans=0;
        string loop="";
        for(int i=0;i<s.size();i++)
        {loop=loop+s[i];
        if(mp.find(loop)!=mp.end())
        {
            ans=ans+mp[loop];
        }
        

        }
        return ans;
    }
};