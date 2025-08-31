#include <bits/stdc++.h>
using namespace std;
vector<int> searchRange(vector<int> &nums, int target)
{
    vector<int> ans;
    int left = lower_bound(nums.begin(), nums.end(), target) - nums.begin();
    if (left == nums.size() || nums[left] != target)
    {
        ans.push_back(-1);
        ans.push_back(-1);
    }
    else
    {
        int right = upper_bound(nums.begin(), nums.end(), target) - nums.begin() - 1;
        ans.push_back(left);
        ans.push_back(right);
    }
    return ans;
}
int main()
{
    int n, input, k;
    vector<int> vec;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> input;
        vec.push_back(input);
    }
    cin >> k;
    vector<int> v = searchRange(vec, k);
    for (auto &i : v)
    {
        cout << i << " ";
    }
}