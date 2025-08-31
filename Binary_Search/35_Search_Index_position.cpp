#include <bits/stdc++.h>
using namespace std;
int searchInsert(vector<int> &nums, int target)
{
    vector<int>::iterator it;
    int ans = 0;
    if (nums.size() == 0)
    {
        return ans;
    }
    it = lower_bound(nums.begin(), nums.end(), target);
    if (it != nums.end())
    {
        ans = it - nums.begin();
    }
    else if (it == nums.end())
    {
        ans = nums.size();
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
    int ans = searchInsert(vec, k);
    cout << ans << endl;
}