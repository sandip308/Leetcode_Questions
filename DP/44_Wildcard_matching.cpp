#include <bits/stdc++.h>
using namespace std;

bool allstar(string &s2, int j, int n)
{
    for (int i = j; i < n; i++)
    {
        if (s2[i] != '*')
        {
            return false;
        }
    }
    return true;
}

bool solve(string &s1, string &s2, int i, int j, int m, int n, vector<vector<int>> &dp)
{

    if (i >= m && j >= n)
    {
        return true;
    }
    else if (i >= m && j < n)
    {
        return allstar(s2, j, n);
    }
    else if (i < m && j >= n)
    {
        return false;
    }
    if (dp[i][j] != -1)
    {
        return dp[i][j];
    }
    else if (s1[i] && s2[j] == '*')
    {
        return dp[i][j] = solve(s1, s2, i + 1, j, m, n, dp) || solve(s1, s2, i, j + 1, m, n, dp);
    }
    else if ((s1[i] == s2[j]) || (s1[i] && s2[j] == '?'))
    {
        return dp[i][j] = solve(s1, s2, i + 1, j + 1, m, n, dp);
    }
    else
    {
        return false;
    }
}

bool isMatch(string s, string p)
{
    int m = s.size();
    int n = p.size();
    vector<vector<int>> dp(m, vector<int>(n, -1));
    return solve(s, p, 0, 0, m, n, dp); // Memorization Approach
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

    // int m = text1.size();
    // int n = text2.size();
    // vector<int> prev(n + 1, 0);

    // for (int i = 1; i <= m; i++)
    // {
    //     vector<int> curr(n + 1, 0);
    //     for (int j = 1; j <= n; j++)
    //     {
    //         if (text1[i - 1] == text2[j - 1])
    //         {
    //             curr[j] = 1 + prev[j - 1];
    //         }
    //         else
    //         {
    //             curr[j] = max(prev[j], curr[j - 1]);
    //         }
    //     }
    //     prev = curr;
    // }
    // return prev[n];
}

int main()
{
    string str1, str2;
    cin >> str1 >> str2;
    bool ans = isMatch(str1, str2);
    cout << ans << endl;
}