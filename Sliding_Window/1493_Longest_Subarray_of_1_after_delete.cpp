#include <bits/stdc++.h>
using namespace std;
int longestSubarray(vector<int> &nums)
{
    int l = 0, ans = 0, zero = 0;
    for (int r = 0; r < nums.size(); ++r)
    {
        if (nums[r] == 0)
        {
            zero++;
        }
        while (zero > 1)
        {
            if (nums[l] == 0)
            {
                zero--;
            }
            l++;
        }
        ans = max(ans, r - l);
    }
    return ans;
}
int main()
{
    int n, input, target;
    int ans;
    vector<int> vec;
    cin >> n;
    for (size_t i = 0; i < n; i++)
    {
        cin >> input;
        vec.push_back(input);
    }
    ans = longestSubarray(vec);
    cout << ans << " ";
}