#include <bits/stdc++.h>
using namespace std;

int max_cross_sum(vector<int> &nums, int l, int mid, int r)
{
    int sum = 0;
    int left_sum = INT_MIN;
    for (int i = mid; i >= l; i--)
    {
        sum += nums[i];
        if (sum > left_sum)
        {
            left_sum = sum;
        }
    }
    sum = 0;
    int right_sum = INT_MIN;
    for (int i = mid; i <= r; i++)
    {
        sum += nums[i];
        if (sum > right_sum)
        {
            right_sum = sum;
        }
    }
    return max(max((left_sum + right_sum - nums[mid]), left_sum), right_sum);
}
int help_maxSubarray(vector<int> &nums, int l, int r)
{
    if (l > r)
    {
        return INT_MIN;
    }
    if (l == r)
    {
        return nums[l];
    }
    int mid = (l + r) / 2;

    // l = ;
    // r = ;
    // int ms = ;
    return max(max(help_maxSubarray(nums, l, mid - 1), help_maxSubarray(nums, mid + 1, r)), max_cross_sum(nums, l, mid, r));
}

int maxSubArray(vector<int> &nums)
{
    return help_maxSubarray(nums, 0, nums.size() - 1);
}

int main()
{
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }
    int ans = maxSubArray(nums);
    cout << ans;
}