#include <bits/stdc++.h>
using namespace std;

int lengthOfLIS(vector<int> &nums)
{
    vector<int> dp(nums.size(), 1);
    for (int i = 1; i < nums.size(); ++i)
    {
        for (int j = 0; j < i; ++j)
        {
            if (nums[j] < nums[i])
            {
                dp[i] = max(1 + dp[j], dp[i]);
            }
        }
    }
    return *max_element(dp.begin(), dp.end());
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
    int max = lengthOfLIS(nums);
    cout << max << endl;
}