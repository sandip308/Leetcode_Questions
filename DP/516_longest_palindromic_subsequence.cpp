#include <bits/stdc++.h>
using namespace std;

int longestPalindromeSubseq(string s)
{
    int n = s.size();
    vector<vector<int>> dp(n, vector<int>(n, 0));
    // for 1 length string
    for (int i = 0; i < n; i++)
    {
        dp[i][i] = 1;
    }
    // for 2 length string
    for (int i = 0; i < n - 1; i++)
    {
        if (s[i] == s[i + 1])
        {
            dp[i][i + 1] = 2;
        }
        else
        {
            dp[i][i + 1] = 1;
        }
    }
    // for length >=3
    for (int len = 3; len <= n; len++)
    {
        for (int i = 0; i < n - len + 1; i++)
        {
            int j = i + len - 1;
            if (s[i] == s[j])
            {
                dp[i][j] = 2 + dp[i + 1][j - 1];
            }
            else
            {
                dp[i][j] = max(dp[i + 1][j], dp[i][j - 1]);
            }
        }
    }
    return dp[0][n - 1];
}

int main()
{
    string str;
    cin >> str;
    int ans = longestPalindromeSubseq(str);
    cout << ans << endl;
}