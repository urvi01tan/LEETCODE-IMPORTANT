class Solution {
public:
    int passwordStrength(string password) {
        unordered_map<char,int>mp;
        int ans=0;
        for(auto it:password)
        {
            mp[it]++;
        }
        for(auto it:mp)
        {
            if(it.first>='a' && it.first<='z')
            {
                ans=ans+1;
            }
            else if(it.first>='A' && it.first<='Z')
            {
                ans=ans+2;
            }
            else if(it.first>='0' && it.first<='9')
            {
                ans=ans+3;
            }
            else if(it.first=='!' || it.first=='@' || it.first=='#' || it.first=='$')
            {
                ans=ans+5;
            }
        }
        return ans;
    }
};