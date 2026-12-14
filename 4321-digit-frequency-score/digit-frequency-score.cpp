class Solution {
public:
    int digitFrequencyScore(int n) {
       unordered_map<int,int>mp;
       while(n>0)
       {
        mp[n%10]++;
        n=n/10;
       } 
       int ans=0;
       for(auto it:mp)
       ans=ans+it.first*it.second;
       return ans;
    }
};