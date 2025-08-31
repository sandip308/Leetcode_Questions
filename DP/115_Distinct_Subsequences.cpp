#include <bits/stdc++.h>
using namespace std;

int solve(string &s, string &t, int i, int j, vector<vector<int>> &dp)
{
    if ((i < 0 && j < 0) || j < 0)
    {
        return 1;
    }
    if (i < 0)
    {
        return 0;
    }
    if (dp[i][j] != -1)
    {
        return dp[i][j];
    }
    else if (s[i] == t[j])
    {
        return dp[i][j] = solve(s, t, i - 1, j - 1, dp) + solve(s, t, i - 1, j, dp);
    }
    else
    {
        return dp[i][j] = solve(s, t, i - 1, j, dp);
    }
}

int numDistinct(string s, string t)
{
    int m = s.size();
    int n = t.size();
    vector<vector<int>> dp(m, vector<int>(n, -1));
    return solve(s, t, m - 1, n - 1, dp);
}

int main()
{
    string str1, str2;
    cin >> str1 >> str2;
    int ans = numDistinct(str1, str2);
    cout << ans << endl;
}