#include <bits/stdc++.h>
using namespace std;

int maximumDifference(vector<int> &nums)
{
    int mini = nums[0];
    int maxi = INT_MIN;
    for (int j = 1; j < nums.size(); j++)
    {
        if (nums[j] > mini)
        {
            maxi = max(nums[j] - mini, maxi);
        }
        mini = min(mini, nums[j]);
    }
    return maxi == INT_MIN ? -1 : maxi;
}

int main()
{
    int n;
    cin >> n;
    vector<int> vec(n);

    for (int i = 0; i < n; i++)
    {
        cin >> vec[i];
    }
    int res = maximumDifference(vec);
    cout << res << endl;
}