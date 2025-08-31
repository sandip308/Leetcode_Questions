#include <bits/stdc++.h>
using namespace std;
bool containsDuplicate(vector<int> &nums)
{
    unordered_map<int, int> mp;
    bool ans = false;
    for (int i = 0; i < nums.size(); ++i)
    {
        mp[nums[i]]++;
    }
    for (auto &i : mp)
    {
        if (i.second >= 2)
        {
            ans = true;
            break;
        }
    }
    return ans;
}

int main()
{
    int n, input;
    bool ans;
    vector<int> vec;
    cin >> n;
    for (int i = 0; i < n; ++i)
    {
        cin >> input;
        vec.push_back(input);
    }
    ans = containsDuplicate(vec);
    cout << ans << endl;
}