#include <bits/stdc++.h>
using namespace std;

bool palindrome(string &s, int i, int j, vector<vector<int>> &dp)
{
    if (i >= j)
    {
        return true;
    }
    if (dp[i][j] != -1)
        return dp[i][j];
    if (s[i] == s[j])
    {
        return dp[i][j] = palindrome(s, i + 1, j - 1, dp);
    }
    else
    {
        return false;
    }
}

string longestPalindrome(string s)
{
    int n = s.size();
    vector<vector<int>> dp(n, vector<int>(n, -1));
    int maxi = 0;
    int start = 0;
    for (int i = 0; i < s.size(); i++)
    {
        for (int j = i; j < n; j++)
        {
            if (palindrome(s, i, j, dp))
            {
                if (j - i + 1 > maxi)
                {
                    maxi = j - i + 1;
                    start = i;
                }
            }
        }
    }
    return s.substr(start, maxi);
}

int main()
{
    string str;
    cin >> str;
    string ans = longestPalindrome(str);
    cout << ans << endl;
}