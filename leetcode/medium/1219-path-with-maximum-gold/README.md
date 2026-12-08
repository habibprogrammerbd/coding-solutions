# Path with Maximum Gold

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

In a gold mine `grid` of size `m x n`, each cell in this mine has an integer representing the amount of gold in that cell, `0` if it is empty.

Return the maximum amount of gold you can collect under the conditions:

- Every time you are located in a cell you will collect all the gold in that cell.
- From your position, you can walk one step to the left, right, up, or down.
- You can't visit the same cell more than once.
- Never visit a cell with 0 gold.
- You can start and stop collecting gold from any position in the grid that has some gold.

 

Original
C++
 **Example 1:** 

```
Input: grid = [[0,6,0],[5,8,7],[0,9,0]]
Output: 24
Explanation:
[[0,6,0],
 [5,8,7],
 [0,9,0]]
Path to get the maximum gold, 9 -> 8 -> 7.

```

 **Example 2:** 

```
Input: grid = [[1,0,7],[2,0,6],[3,4,5],[0,3,0],[9,0,20]]
Output: 28
Explanation:
[[1,0,7],
 [2,0,6],
 [3,4,5],
 [0,3,0],
 [9,0,20]]
Path to get the maximum gold, 1 -> 2 -> 3 -> 4 -> 5 -> 6 -> 7.

```

 

 **Constraints:** 

- m == grid.length
- n == grid[i].length
- 1 <= m, n <= 15
- 0 <= grid[i][j] <= 100
- There are at most 25 cells containing gold.

## Solution

**Language:** C++  
**Runtime:** 91 ms (beats 94.04%)  
**Memory:** 9.9 MB (beats 86.55%)  
**Submitted:** 2026-12-08T12:34:13.069Z  

```cpp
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
```

---

[View on LeetCode](https://leetcode.com/problems/path-with-maximum-gold/)