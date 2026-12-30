class Solution {
public:
 void sortways(int r, int c, vector<vector<int>>& grid, bool asec)
    {
        vector<int> vec;

        for(int row = r, col = c;
            row < grid.size() && col < grid[0].size();
            row++, col++)
        {
            vec.push_back(grid[row][col]);
        }

        if(asec)
            sort(vec.begin(), vec.end());
        else
            sort(vec.rbegin(), vec.rend());

        int initial = 0;

        for(int row = r, col = c;
            row < grid.size() && col < grid[0].size();
            row++, col++)
        {
            grid[row][col] = vec[initial++];
        }
    }
    vector<vector<int>> diagonalSort(vector<vector<int>>& mat) {
        int n=mat.size();
        int m=mat[0].size();
         for(int i = 0; i < n; i++)
            sortways(i, 0, mat, true);

        // Top-right: ascending
        for(int i = 1; i < m; i++)
            sortways(0, i, mat, true);
return mat;
    }
};