class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(auto it:arr)
        {
            if(mp.find(it)==mp.end())
            {
                mp[it]=1;
            }
            else
            {
                mp[it]=-1;
            }
        }
        for(int i=0;i<arr.size();i++)
        {
            if(k==1 && mp[arr[i]]==1)return arr[i];
            if(mp[arr[i]]==1)
            {
                k--;
            }
           
        }
        return "";
    }
};