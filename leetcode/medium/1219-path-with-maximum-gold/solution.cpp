class Solution
{
public:
    int result = 0, sum_row = 0, sum_col = 0;
    void helper(vector<vector<int>> &grid, int row, int col, int sum)
    {
        if (row < 0 || col < 0 || row >= sum_row || col >= sum_col ||  grid[row][col] == 0)
        {
            return;
        }
        
        int tmp = grid[row][col];
        sum+=tmp;

        result = max(result,sum);
        grid[row][col] = 0;

        helper(grid, row+1,col, sum);
        helper(grid, row,col +1, sum);
        helper(grid, row -1,col, sum);
        helper(grid, row,col -1, sum);

        grid[row][col] = tmp;
    }
    int getMaximumGold(vector<vector<int>> &grid)
    {
        sum_row = grid.size(),sum_col = grid[0].size();

        for(int i = 0; i < sum_row; i++)
        {
            for(int j = 0; j < sum_col; j++)
            {
                if(grid[i][j] != 0)
                {
                    helper(grid, i, j, 0);
                }
            }
        }
        return result;
    }
};