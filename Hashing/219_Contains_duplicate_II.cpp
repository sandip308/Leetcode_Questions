#include <bits/stdc++.h>
using namespace std;
bool containsNearbyDuplicate(vector<int> &nums, int k)
{
    bool ans = false;
    unordered_map<int, int> mp;
    for (int i = 0; i < nums.size(); ++i)
    {
        if (mp[nums[i]] == 0)
        {
            mp[nums[i]] = i + 1;
        }
        else
        {
            if (abs(i - mp[nums[i]] + 1) <= k)
            {
                return true;
            }
            else
            {
                mp[nums[i]] = i + 1;
            }
        }
    }

    return false;
}
int main()
{
    vector<int> nums;
    int k, n, input;
    bool ans;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> input;
        nums.push_back(input);
    }
    cin >> k;
    ans = containsNearbyDuplicate(nums, k);
    cout << ans;
}