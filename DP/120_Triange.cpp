#include <bits/stdc++.h>
using namespace std;

int Triangle_compute(vector<vector<int>> &triangle, int i, int j, int row, vector<vector<int>> &dp)
{
    if (i == row - 1)
    {
        return triangle[i][j];
    }
    if (dp[i][j] != -1)
    {
        return dp[i][j];
    }
    return dp[i][j] = min(Triangle_compute(triangle, i + 1, j, row, dp) + triangle[i][j], Triangle_compute(triangle, i + 1, j + 1, row, dp) + triangle[i][j]);
}

int Triangle(vector<vector<int>> &triangle)
{
    int row = triangle.size();
    vector<vector<int>> dp(row, vector<int>(row, -1));
    return Triangle_compute(triangle, 0, 0, row, dp);
}

int minimumTotal(vector<vector<int>> &triangle)
{
    // return Triangle(triangle); // Memorization approach

    // Tabulation Method starts here
    // int n = triangle.size();
    // vector<vector<int>> dp(n, vector<int>(n, 0));
    // for (int i = 0; i < triangle[n - 1].size(); i++)
    // {
    //     dp[n - 1][i] = triangle[n - 1][i];
    // }
    // for (int i = n - 2; i >= 0; i--)
    // {
    //     for (int j = i; j >= 0; j--)
    //     {
    //         dp[i][j] = min(triangle[i][j] + dp[i + 1][j + 1], triangle[i][j] + dp[i + 1][j]);
    //     }
    // }
    // return dp[0][0];

    // Space optimization approach
    int n = triangle.size();
    vector<int> prev(n, 0);
    vector<int> curr(n, 0);
    for (int i = 0; i < triangle[n - 1].size(); i++)
    {
        prev[i] = triangle[n - 1][i];
    }
    for (int i = n - 2; i >= 0; i--)
    {
        for (int j = i; j >= 0; j--)
        {
            curr[j] = min(triangle[i][j] + prev[j + 1], triangle[i][j] + prev[j]);
        }
        prev = curr;
    }
    return prev[0];
}

int main()
{
    int n, input;

    cin >> n;
    vector<vector<int>> nums;
    for (int i = 0; i < n; i++)
    {
        vector<int> aux;
        for (int j = 0; j <= i; j++)
        {
            cin >> input;
            aux.push_back(input);
        }
        nums.push_back(aux);
    }
    int min = minimumTotal(nums);
    cout << min << endl;
}