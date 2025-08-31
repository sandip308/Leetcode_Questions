#include <bits/stdc++.h>
using namespace std;
vector<int> productExceptSelf(vector<int> &nums)
{
    int n = nums.size();
    int prefix[n] = {0};
    int suffix[n] = {0};
    vector<int> ans;
    prefix[0] = 1;
    for (size_t i = 0; i < n - 1; i++)
    {
        prefix[i + 1] = (nums[i] * prefix[i]);
    }
    suffix[n - 1] = 1;
    for (size_t i = n - 1; i > 0; --i)
    {
        suffix[i - 1] = (nums[i] * suffix[i]);
    }
    for (size_t i = 0; i < n; i++)
    {
        ans.push_back(prefix[i] * suffix[i]);
    }
    return ans;
}

int main()
{
    vector<int> vec;
    int input, n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> input;
        vec.push_back(input);
    }
    vector<int> ans = productExceptSelf(vec);
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }
}