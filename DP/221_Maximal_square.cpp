#include <bits/stdc++.h>
using namespace std;

int solve(vector<vector<char>> &matrix, int i, int j, vector<vector<int>> &dp, int &maxi)
{
    if (i >= matrix.size() || j >= matrix[0].size() || matrix[i][j] != '1')
    {
        return 0;
    }
    if (dp[i][j] != -1)
    {
        return dp[i][j];
    }
    int right = solve(matrix, i, j + 1, dp, maxi);
    int down = solve(matrix, i + 1, j, dp, maxi);
    int diagonal = solve(matrix, i + 1, j + 1, dp, maxi);

    dp[i][j] = 1 + min({right, down, diagonal});
    maxi = max(dp[i][j], maxi);
    return dp[i][j];
}

int maximalSquare(vector<vector<char>> &matrix)
{
    // int m = matrix.size();
    // int n = matrix[0].size();
    // vector<vector<int>> dp(m, vector<int>(n, -1));
    // int maxi = 0;
    // for (int i = 0; i < m; i++)
    // {

    //     for (int j = 0; j < n; j++)
    //     {
    //         if (matrix[i][j] == '1')
    //         {
    //             solve(matrix, i, j, dp, maxi);
    //         }
    //     }
    // }

    // return maxi * maxi;

    // Tabulation methods

    int m = matrix.size();
    int n = matrix[0].size();
    vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));
    int maxi = 0;
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (matrix[i - 1][j - 1] == '1')
            {
                dp[i][j] = 1 + min({dp[i - 1][j - 1], dp[i][j - 1], dp[i - 1][j]});
            }
            maxi = max(maxi, dp[i][j]);
        }
    }
    return maxi * maxi;
}

int main()
{
    int n, m, input;
    cin >> m >> n;
    vector<vector<char>> matrix(m, vector<char>(n, '0'));
    for (int i = 0; i < m; i++)
    {

        for (int j = 0; j < n; j++)
        {
            cin >> matrix[i][j];
        }
    }
    int ans = maximalSquare(matrix);
    cout << ans << endl;
}