class Solution {
public:
bool dfs(vector<vector<int>>&grid1, vector<vector<int>>&grid2,
         vector<vector<int>>&vist, int i, int j)
{
    vist[i][j] = 1;

    bool ans = true;

    if(grid1[i][j] == 0)
        ans = false;

    int dr[] = {0,-1,0,1};
    int dc[] = {-1,0,1,0};

    for(int k=0;k<4;k++)
    {
        int newr = i + dr[k];
        int newc = j + dc[k];

        if(newr>=0 && newr<grid2.size() &&
           newc>=0 && newc<grid2[0].size() &&
           vist[newr][newc]==0 && grid2[newr][newc]==1)
        {
            if(dfs(grid1,grid2,vist,newr,newc)==false)
                ans = false;
        }
    }

    return ans;
}
int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        int n=grid1.size();
        int m=grid1[0].size();
        vector<vector<int>>vist(n,vector<int>(m,0));
        int count=0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(grid2[i][j]==1 && vist[i][j]==0)
                {
                    //count++;
                    if(dfs(grid1,grid2,vist,i,j))
                    count++;
                }
            }

        }
        return count;
    }
};