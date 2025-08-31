#include <bits/stdc++.h>
using namespace std;
int minSubArrayLen(int target, vector<int> &nums)
{
    int ans = INT_MAX;
    int left = 0, sum = 0;
    for (int right = 0; right < nums.size(); ++right)
    {
        sum += nums[right];
        while (sum >= target)
        {
            ans = min((right - left + 1), ans);
            sum -= nums[left++];
        }
    }
    if (ans == INT_MAX)
    {
        ans = 0;
    }
    return ans;
}
int main()
{
    int n, input, target, ans;
    vector<int> vec;
    cin >> n;
    for (size_t i = 0; i < n; i++)
    {
        cin >> input;
        vec.push_back(input);
    }
    cin >> target;
    ans = minSubArrayLen(target, vec);
    cout << ans << " ";
}