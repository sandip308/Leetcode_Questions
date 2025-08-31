#include <bits/stdc++.h>
using namespace std;
int minDistance(string word1, string word2)
{
    int col = word1.size();
    int row = word2.size();
    vector<vector<int>> dp(row + 1, vector<int>(col + 1));
    for (int i = 0; i <= col; i++)
    {
        dp[0][i] = i;
    }
    for (int i = 0; i <= row; i++)
    {
        dp[i][0] = i;
    }
    for (int i = 1; i <= row; i++)
    {
        for (int j = 1; j <= col; j++)
        {
            if (word1[j - 1] == word2[i - 1])
            {
                dp[i][j] = dp[i - 1][j - 1];
            }
            else
            {
                int take = min(min(dp[i][j - 1], dp[i - 1][j - 1]), dp[i - 1][j]);
                dp[i][j] = 1 + take;
            }
        }
    }
    return dp[row][col];
}

int main()
{
    string str1, str2;
    cin >> str1 >> str2;
    int ans = minDistance(str1, str2);
    cout << ans << endl;
}