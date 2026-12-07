class Solution {
public:
    int elevatorRequests(int n, vector<int>& requests) {
        int last=0;
        int ans=0;
        for(auto it:requests)
        {
            ans=ans+abs(it-last);
            last=it;
        }
        return ans;
    }
};