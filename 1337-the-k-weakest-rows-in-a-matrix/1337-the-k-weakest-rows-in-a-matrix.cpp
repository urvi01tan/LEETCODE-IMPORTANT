class Solution {
public:
struct cmp{
    public:
    bool operator()(pair<int,int>&a,pair<int,int>&b)
{
    if(a.second != b.second)
        return a.second < b.second;

    return a.first < b.first;
}
};
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        int n=mat.size();
        int m=mat[0].size();
        vector<pair<int,int>>vec;
        for(int i=0;i<n;i++)
        {
            int counter=0;
            for(int j=0;j<m;j++)
            {
                if(mat[i][j]==1)
                {
                    counter++;
                }
                else
                {
                    break;
                }
            }
            vec.push_back({i,counter});
        }
        sort(vec.begin(),vec.end(),cmp());
vector<int>ans;
int initial=0;
while(k--)
{
ans.push_back(vec[initial].first);
initial++;
}
return ans;
    }
};