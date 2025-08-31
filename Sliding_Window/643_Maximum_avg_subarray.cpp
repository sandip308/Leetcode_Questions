#include <bits/stdc++.h>
using namespace std;
double findMaxAverage(vector<int> &nums, int k)
{
    int sum = 0;
    double ans = INT_MIN;
    double avg = 0.0;
    for (int i = 0; i < nums.size(); ++i)
    {
        sum += nums[i];
        if (i == k - 1)
        {
            avg = (double)sum / k;
            sum -= nums[i + 1 - k];
            ans = max(avg, ans);
        }
        else if (i >= k)
        {
            avg = (double)sum / k;
            sum -= nums[i + 1 - k];
            ans = max(avg, ans);
        }
    }
    return ans;
}
int main()
{
    int n, input, target;
    double ans;
    vector<int> vec;
    cin >> n;
    for (size_t i = 0; i < n; i++)
    {
        cin >> input;
        vec.push_back(input);
    }
    cin >> target;
    ans = findMaxAverage(vec, target);
    cout << ans << " ";
}