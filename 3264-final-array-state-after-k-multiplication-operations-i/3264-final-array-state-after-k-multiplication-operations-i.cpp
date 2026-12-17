class Solution {
public:
    vector<int> getFinalState(vector<int>& nums, int k, int multiplier) {
      priority_queue<pair<int,int>, 
               vector<pair<int,int>>, 
               greater<pair<int,int>>> pq;
        for(int i=0;i<nums.size();i++)
        {
            pq.push({nums[i],i});
        }
        while(!pq.empty() && k)
        {
            int po=pq.top().first*multiplier;
            int index=pq.top().second;
            pq.pop();
            pq.push({po,index});
            k--;
        }
        vector<int>ans(nums.size());
        while(!pq.empty())
        {
            int index=pq.top().second;
            int number=pq.top().first;
            pq.pop();
            ans[index]=number;
        }
        return ans;

    }
};