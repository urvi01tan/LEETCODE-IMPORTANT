class Solution {
public:
    vector<int> findArray(vector<int>& pref) {
       vector<int>arr;
       arr.push_back(pref[0]);
       for(int i=1;i<pref.size();i++)
       {
        int k=pref[i-1]^pref[i];
        arr.push_back(k);
       } 
       return arr;
    }
};