#include <bits/stdc++.h>
using namespace std;
string longestPalindrome(string s)
{
    int n = s.size();
    bool dp[n][n];
    memset(dp, false, sizeof(dp));
    int maxlen = 1;
    for (int i = 0; i < n; i++)
    {
        dp[i][i] = true;
    }
    // for length 2
    int start = 0;
    for (int i = 0; i < n - 1; i++)
    {
        if (s[i] == s[i + 1])
        {
            dp[i][i + 1] = true;
            start = i;
            maxlen = 2;
        }
    }
    // for length >=3

    for (int len = 3; len <= n; len++)
    {
        for (int i = 0; i <= n - len; i++)
        {
            int j = len + i - 1;
            if (s[i] == s[j] && dp[i + 1][j - 1] == true)
            {
                dp[i][j] = true;
                if (len > maxlen)
                {
                    maxlen = len;
                    start = i;
                }
            }
        }
    }
    return s.substr(start, maxlen);
}

int main()
{
    string str;
    cin >> str;
    string ans = longestPalindrome(str);
    cout << ans << endl;
}