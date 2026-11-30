class Solution {
public:
typedef pair<float,pair<int,int>>p;
    vector<int> kthSmallestPrimeFraction(vector<int>& arr, int k) {
        //BRUTE FOIRCEEE
        priority_queue<p,vector<p>,greater<p>>pq;
        for(int i=0;i<arr.size();i++)
        {
            for(int j=i+1;j<arr.size();j++)
            {
float k=float(arr[i])/float(arr[j]);
pq.push({k,{i,j}});
            }
        }
        while(k>1 && !pq.empty())
        {
            pq.pop();
            k--;
        }
       // if(k!=0)return {-1,-1};
        return {arr[pq.top().second.first],arr[pq.top().second.second]};
    }
};