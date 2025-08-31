#include <bits/stdc++.h>
using namespace std;

string longestCommonSubsequence(string &text1, string &text2)
{
    int m = text1.size();
    int n = text2.size();
    vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));

    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (text1[i - 1] == text2[j - 1])
            {
                dp[i][j] = 1 + dp[i - 1][j - 1];
            }
            else
            {
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            }
        }
    }
    int l = dp[m][n];
    int i = m;
    int j = n;
    string str;
    int index = l - 1;
    for (int k = 0; k < l; k++)
    {
        str += '*';
    }
    while (i >= 1 && j >= 1)
    {
        if (text1[i - 1] == text2[j - 1])
        {
            str[index] = text1[i - 1];
            index--;
            i--;
            j--;
        }
        else if (text1[i - 1] < text2[j - 1])
        {
            j--;
        }
        else
        {
            i--;
        }
    }
    return str;
}

int main()
{
    string str1, str2;
    cin >> str1 >> str2;
    string ans = longestCommonSubsequence(str1, str2);
    cout << ans << endl;
}