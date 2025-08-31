#include <bits/stdc++.h>
using namespace std;

int minFallingPathSum(vector<vector<int>> &matrix)
{
    int n = matrix.size();
    vector<vector<int>> dp(n, vector<int>(n, 0));
    for (int i = 0; i < n; i++)
    {
        dp[0][i] = matrix[0][i];
    }
    for (int i = 1; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (j == 0)
            {
                dp[i][j] = min(matrix[i][j] + dp[i - 1][j], matrix[i][j] + dp[i - 1][j + 1]);
            }
            else if (j == n - 1)
            {
                dp[i][j] = min(matrix[i][j] + dp[i - 1][j], matrix[i][j] + dp[i - 1][j - 1]);
            }
            else
            {
                dp[i][j] = min(min(matrix[i][j] + dp[i - 1][j - 1], matrix[i][j] + dp[i - 1][j + 1]), matrix[i][j] + dp[i - 1][j]);
            }
        }
    }
    int mini = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        if (dp[n - 1][i] < mini)
        {
            mini = dp[n - 1][i];
        }
    }
    return mini;
}

int main()
{
    int m, n;
    cin >> n;
    vector<vector<int>> matrix(n, vector<int>(n, 0));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> matrix[i][j];
        }
    }
    cout << minFallingPathSum(matrix);
}