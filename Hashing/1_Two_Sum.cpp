#include <bits/stdc++.h>
using namespace std;
vector<int> twoSum(vector<int> &nums, int target)
{
    unordered_map<int, int> mp;
    vector<int> ans;
    for (int i = 0; i < nums.size(); ++i)
    {
        mp[nums[i]] = i;
    }
    for (int i = 0; i < nums.size(); ++i)
    {
        auto it = mp.find(target - nums[i]);
        if (it != mp.end() && i != it->second)
        {
            ans.push_back(i);
            ans.push_back(it->second);
            break;
        }
    }
    return ans;
}
int main()
{
    int input, n, target;
    vector<int> nums;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> input;
        nums.push_back(input);
    }
    cin >> target;
    vector<int> ans = twoSum(nums, target);
    for (auto &i : ans)
    {
        cout << i << " ";
    }
}