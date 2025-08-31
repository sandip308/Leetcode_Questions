#include <bits/stdc++.h>
using namespace std;

vector<int> dp(102, -1);
int f(vector<int> nums, int n)
{
    if (n == 0)
    {
        dp[n] = nums[n];
        return nums[n];
    }
    else if (n < 0)
        return 0;

    if (dp[n] != -1)
        return dp[n];

    dp[n] = max(f(nums, n - 1), nums[n] + f(nums, n - 2));
    return dp[n];
}
int rob(vector<int> &nums)
{
    return f(nums, nums.size() - 1);
}

int main()
{
    int n, input;
    vector<int> nums;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cin >> input;
        nums.push_back(input);
    }
    int max = rob(nums);
    cout << max << endl;
}