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

    vector<vector<int>> sortMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        // Bottom-left: descending
        for(int i = 0; i < n; i++)
            sortways(i, 0, grid, false);

        // Top-right: ascending
        for(int i = 1; i < m; i++)
            sortways(0, i, grid, true);

        return grid;
    }
};