#include <bits/stdc++.h>
using namespace std;
int minPathSum(vector<vector<int>> &grid)
{
    int n = grid.size();
    int m = grid[0].size();
    for (int i = n - 1; i >= 0; i--)
    {
        for (int j = m - 1; j >= 0; j--)
        {
            if (i < n - 1 && j < m - 1)
            {
                grid[i][j] += min(grid[i + 1][j], grid[i][j + 1]);
            }
            else if (i < n - 1)
            {
                grid[i][j] += grid[i + 1][j];
            }
            else if (j < m - 1)
            {
                grid[i][j] += grid[i][j + 1];
            }
        }
    }
    return grid[0][0];
}
int min_path(int i, int j, vector<vector<int>> &grid, vector<vector<int>> &dp)
{
    if (i >= grid.size() || j >= grid[0].size())
    {
        return INT_MAX;
    }
    if (i == grid.size() - 1 && j == grid[0].size() - 1)
    {
        return grid[i][j];
    }
    if (dp[i][j] != -1)
    {
        return dp[i][j];
    }
    int a = min_path(i + 1, j, grid, dp);
    int b = min_path(i, j + 1, grid, dp);
    dp[i][j] = grid[i][j] + min(a, b);
    return dp[i][j];
}

int main()
{
    int n, m, input;
    cin >> n >> m;
    vector<vector<int>> vec(n);
    for (int i = 0; i < n; i++)
    {
        vector<int> help(m);
        for (int j = 0; j < m; j++)
        {
            cin >> help[j];
        }
        vec[i] = help;
    }
    vector<vector<int>> dp(n, vector<int>(m, -1));
    // int ans = minPathSum(vec);
    int ans = min_path(0, 0, vec, dp);
    cout
        << ans << endl;
}