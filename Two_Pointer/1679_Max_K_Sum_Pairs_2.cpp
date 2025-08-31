#include <bits/stdc++.h>
using namespace std;

int maxOperations(vector<int> &nums, int k)
{
    if (nums.size() == 0)
    {
        return 0;
    }
    unordered_map<int, int> mp;
    int c = 0;
    for (size_t i = 0; i < nums.size(); i++)
    {
        mp[nums[i]]++;
    }
    for (auto &i : mp)
    {
        auto it = mp.find(k - i.first);
        if (it != mp.end())
        {
            c += min(i.second, it->second);
        }
    }
    return c / 2;
}

int main()
{
    int n, input, k;
    vector<int> vec;
    cin >> n;
    for (size_t i = 0; i < n; i++)
    {
        cin >> input;
        vec.push_back(input);
    }
    cin >> k;
    cout << maxOperations(vec, k) << endl;
}