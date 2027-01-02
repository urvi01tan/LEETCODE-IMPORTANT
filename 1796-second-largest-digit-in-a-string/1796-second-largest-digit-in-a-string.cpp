class Solution {
public:
    int secondHighest(string s) {
       set<int>ans;
        for(auto it:s)
        {
            if(isdigit(it))
            {
                ans.insert(it-'0');
            }
        }
        vector<int>result;
       for(auto it:ans)
       result.push_back(it);
       sort(result.begin(),result.end());
        if(result.size()==1 || ans.size()==0)return -1;
     
     return result[result.size()-2];
    }
};