#include <bits/stdc++.h>
using namespace std;
int PathSum(vector<vector<int>> &grid)
{
    // int m = grid.size();
    // int n = grid[0].size();
    // vector<vector<int>> dp(m, vector<int>(n, 0));
    // dp[0][0] = grid[0][0];
    // for (int i = 1; i < m; i++)
    // {

    //     dp[i][0] = grid[i][0] + dp[i - 1][0];
    // }
    // for (int i = 1; i < n; i++)
    // {

    //     dp[0][i] = grid[0][i] + dp[0][i - 1];
    // }
    // for (int i = 1; i < m; i++)
    // {
    //     for (int j = 1; j < n; j++)
    //     {
    //         dp[i][j] = grid[i][j] + min(dp[i - 1][j], dp[i][j - 1]);
    //     }
    // }
    // // cout << endl;
    // // for (auto &i : dp)
    // // {
    // //     for (auto &j : i)
    // //     {
    // //         cout << j << " ";
    // //     }
    // //     cout << endl;
    // // }
    // // cout << endl;
    // return dp[m - 1][n - 1];

    // Space optimization approach

    int m = grid.size();
    int n = grid[0].size();
    vector<int> prev(n, 0);
    prev[0] = grid[0][0];
    for (int i = 1; i < n; i++)
    {

        prev[i] = grid[0][i] + prev[i - 1];
    }
    for (int i = 1; i < m; i++)
    {
        vector<int> curr(n, 0);
        for (int j = 0; j < n; j++)
        {
            if (j == 0)
            {
                curr[j] = prev[j] + grid[i][j];
            }
            else
            {
                curr[j] = grid[i][j] + min(prev[j], curr[j - 1]);
            }
        }
        prev = curr;
    }
    return prev[n - 1];
}
int minPathSum(vector<vector<int>> &grid)
{
    return PathSum(grid);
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
    int ans = minPathSum(vec);
    cout << ans << endl;
}