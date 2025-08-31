#include <bits/stdc++.h>
using namespace std;

int solve(string &s1, string &s2, int i, int j, vector<vector<int>> &dp)
{

    if (i < 0 || j < 0)
    {
        return 0;
    }
    if (dp[i][j] != -1)
    {
        return dp[i][j];
    }
    else if (s1[i] == s2[j])
    {
        return dp[i][j] = 1 + solve(s1, s2, i - 1, j - 1, dp);
    }
    else
    {
        return dp[i][j] = max(solve(s1, s2, i - 1, j, dp), solve(s1, s2, i, j - 1, dp));
    }
}

int longestCommonSubsequence(string text1, string text2)
{
    // int m = text1.size();
    // int n = text2.size();
    // vector<vector<int>> dp(m, vector<int>(n, -1));
    // return solve(text1, text2, m - 1, n - 1, dp); //Memorization Approach
    // Tabulation approach

    // int m = text1.size();
    // int n = text2.size();
    // vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));

    // for (int i = 1; i <= m; i++)
    // {
    //     for (int j = 1; j <= n; j++)
    //     {
    //         if (text1[i - 1] == text2[j - 1])
    //         {
    //             dp[i][j] = 1 + dp[i - 1][j - 1];
    //         }
    //         else
    //         {
    //             dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
    //         }
    //     }
    // }
    // return dp[m][n];

    // Space Optimization approach

    int m = text1.size();
    int n = text2.size();
    vector<int> prev(n + 1, 0);

    for (int i = 1; i <= m; i++)
    {
        vector<int> curr(n + 1, 0);
        for (int j = 1; j <= n; j++)
        {
            if (text1[i - 1] == text2[j - 1])
            {
                curr[j] = 1 + prev[j - 1];
            }
            else
            {
                curr[j] = max(prev[j], curr[j - 1]);
            }
        }
        prev = curr;
    }
    return prev[n];
}

int main()
{
    string str1, str2;
    cin >> str1 >> str2;
    int ans = longestCommonSubsequence(str1, str2);
    cout << ans << endl;
}