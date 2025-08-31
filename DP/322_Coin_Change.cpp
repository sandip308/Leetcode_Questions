#include <bits/stdc++.h>
using namespace std;
int f(vector<int> nums, int n, int **dp)
{
    for (int i = 1; i <= nums.size(); ++i)
    {
        for (int j = 1; j <= n; ++j)
        {
            if (nums[i - 1] > j)
            {
                dp[i][j] = dp[i - 1][j];
            }
            else
            {
                dp[i][j] = min(dp[i - 1][j], 1 + dp[i][j - nums[i - 1]]);
            }
        }
    }
    // for (int i = 0; i <= nums.size(); ++i)
    // {
    //     for (int j = 0; j <= n; j++)
    //     {
    //         cout << dp[i][j] << " ";
    //     }
    //     cout << endl;
    // }
    return dp[nums.size()][n] == 2147483646 ? -1 : dp[nums.size()][n];
}
int coinChange(vector<int> &coins, int amount)
{
    int n = coins.size();
    int **dp = new int *[n + 1];
    for (int i = 0; i <= coins.size(); ++i)
    {
        dp[i] = new int[amount + 1];
        dp[i][0] = 0;
    }
    for (int i = 1; i <= amount; ++i)
    {
        dp[0][i] = INT_MAX - 1;
    }
    return f(coins, amount, dp);
}

int main()
{
    int n, input, amount;
    vector<int> nums;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cin >> input;
        nums.push_back(input);
    }
    cin >> amount;
    int max = coinChange(nums, amount);
    cout << max << endl;
}