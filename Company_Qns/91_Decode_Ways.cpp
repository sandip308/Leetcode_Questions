#include <bits/stdc++.h>
using namespace std;

int solve(int i, string s, vector<int> &dp, int n)
{
    if (dp[i] != -1)
    {
        return dp[i];
    }
    if (i == n)
    {
        return dp[i] = 1;
    }
    if (s[i] == '0')
    {
        return dp[i] = 0;
    }
    int r = solve(i + 1, s, dp, n);
    if (i + 1 < n)
    {
        if (s[i] == '1' || (s[i] == '2' && s[i + 1] <= '6'))
        {
            r += solve(i + 2, s, dp, n);
        }
    }
    return dp[i] = r;
}
int numDecodings(string s)
{
    vector<int> dp(101, -1);
    return solve(0, s, dp, s.size());
}

int main()
{
    string n;
    cin >> n;
    int ans = numDecodings(n);
    cout << ans << endl;
}