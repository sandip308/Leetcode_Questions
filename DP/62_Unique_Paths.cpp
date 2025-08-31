#include <bits/stdc++.h>
using namespace std;

int solve(int i, int j, int row, int col, vector<vector<int>> &dp)
{
    if (i >= row || j >= col)
    {
        return 0;
    }
    else if (i == row - 1 && j == col - 1)
    {
        return 1;
    }
    if (dp[i][j] != -1)
    {
        return dp[i][j];
    }
    return dp[i][j] = solve(i + 1, j, row, col, dp) + solve(i, j + 1, row, col, dp);
}

int helper(int m, int n)
{
    vector<vector<int>> dp(m, vector<int>(n, -1));
    return solve(0, 0, m, n, dp);
}

int uniquePaths(int m, int n)
{
    // return helper(m, n); // For memorization technique

    // For tabulation method
    // vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));

    // for (int i = 1; i <= m; i++)
    // {
    //     for (int j = 1; j <= n; j++)
    //     {
    //         if (i == 1 && j == 1)
    //         {
    //             dp[i][j] = 1;
    //         }
    //         else
    //         {
    //             dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
    //         }
    //     }
    // }
    // return dp[m][n];

    // Tabulation method space optimization

    vector<int> prev(n + 1, 0);

    for (int i = 1; i <= m; i++)
    {
        vector<int> curr(n + 1, 0);
        for (int j = 1; j <= n; j++)
        {
            if (j == 1)
            {
                curr[j] = 1;
            }
            else
            {
                curr[j] = prev[j] + curr[j - 1];
            }
        }
        prev = curr;
    }
    return prev[n];
}

int main()
{
    int m, n;
    cin >> m >> n;

    cout << uniquePaths(m, n);
}