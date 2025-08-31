#include <bits/stdc++.h>
using namespace std;

int solve(vector<int> &nums, int pos, vector<int> &dp)
{
    if (pos <= 0)
    {
        return 0;
    }
    if (dp[pos] != -1)
        return dp[pos];
    return dp[pos] = max(nums[pos] + solve(nums, pos - 2, dp), solve(nums, pos - 1, dp));
}

int deleteAndEarn(vector<int> &nums)
{
    int n = *max_element(nums.begin(), nums.end());
    vector<int> dp(n + 1, -1);
    vector<int> freq(n + 1, 0);
    for (auto &num : nums)
    {
        freq[num] += num;
    }
    return solve(freq, n, dp);
}
int delete_tab(vector<int> &nums)
{
    int n = *max_element(nums.begin(), nums.end());
    vector<int> freq(n + 1, 0);
    vector<int> dp(n + 1, 0);
    for (auto &num : nums)
    {
        freq[num] += num;
    }
    dp[1] = freq[1];
    for (int i = 2; i <= n; i++)
    {
        dp[i] = max(freq[i] + dp[i - 2], dp[i - 1]);
    }
    return dp[n];
}

int main()
{
    int n;
    cin >> n;
    vector<int> vec(n);
    for (int i = 0; i < n; i++)
    {
        cin >> vec[i];
    }
    // int ans = deleteAndEarn(vec);
    int ans1 = delete_tab(vec);
    cout << ans1 << endl;
}