#include <bits/stdc++.h>
using namespace std;
bool increasingTriplet(vector<int> &nums)
{
    int f = INT_MAX;
    int s = INT_MAX;
    for (int i = 0; i < nums.size(); i++)
    {
        if (nums[i] <= f)
        {
            f = nums[i];
        }
        else if (nums[i] <= s)
        {
            s = nums[i];
        }
        else
            return true;
    }
    return false;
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
    bool ans = increasingTriplet(vec);
    cout << ans;
}