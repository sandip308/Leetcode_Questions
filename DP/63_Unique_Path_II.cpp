#include <bits/stdc++.h>
using namespace std;
int sum = 0;
int solve(vector<vector<int>> &obstacleGrid, int i, int j, vector<vector<int>> &dp, int row, int col)
{
    if (i == row - 1 && j == col - 1)
    {
        return 1;
    }
    else if (i >= row || j >= col || obstacleGrid[i][j] == 1)
    {
        return 0;
    }
    if (dp[i][j] != -1)
    {
        return dp[i][j];
    }
    else if (obstacleGrid[i][j] != 1)
    {
        return dp[i][j] = solve(obstacleGrid, i + 1, j, dp, row, col) + solve(obstacleGrid, i, j + 1, dp, row, col);
    }
    return dp[row - 1][col - 1];
}
int uniquePathsWithObstacles(vector<vector<int>> &obstacleGrid)
{
    int row = obstacleGrid.size();
    int col = obstacleGrid[0].size();
    vector<vector<int>> dp(row, vector<int>(col, -1));
    int ans = 0;
    if (obstacleGrid[0][0] == 1 || obstacleGrid[row - 1][col - 1] == 1)
    {
        ans = 0;
    }
    else
    {
        ans = solve(obstacleGrid, 0, 0, dp, row, col);
    }
    return ans;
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
    int ans = uniquePathsWithObstacles(vec);
    cout << ans << endl;
}