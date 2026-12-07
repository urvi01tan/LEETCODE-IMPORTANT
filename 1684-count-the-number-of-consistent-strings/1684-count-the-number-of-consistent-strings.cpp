class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
      unordered_map<char,int>mp;
      for(auto it:allowed)
      {
        mp[it]=1;
      }
      int c=0;
      for(auto it:words)
      {
        //consider one owrddd andd then see
        bool done=true;
        for(auto i:it)
        {
            if(mp.find(i)==mp.end())
            {
                done=false;
                break;
            }
        }
        if(done)
        c++;
      }
      return c;
    }
};