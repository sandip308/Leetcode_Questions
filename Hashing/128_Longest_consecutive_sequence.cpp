#include <bits/stdc++.h>
using namespace std;
int longestConsecutive(vector<int> &nums)
{
    unordered_set<int> bal(nums.begin(), nums.end());
    int ans = 0;
    for (auto &i : nums)
    {
        if (bal.count(i - 1)) // To get the sequence
        {
            continue;
        }
        int len = 1;
        while (bal.count(++i))
        {
            len++;
        }
        ans = max(len, ans);
    }
    return ans;
}
int main()
{
    int ans, input, n;
    vector<int> nums;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> input;
        nums.push_back(input);
    }
    ans = longestConsecutive(nums);
    cout << ans;
}