#include <bits/stdc++.h>
using namespace std;
int longestOnes(vector<int> &nums, int k)
{
    int ans = 0;
    int left = 0;
    for (int right = 0; right < nums.size(); ++right)
    {
        if (nums[right] == 0)
            k--;
        while (k < 0)
        {
            if (nums[left] == 0)
            {
                k++;
            }
            left++;
        }
        ans = max(ans, right - left + 1);
    }
    return ans;
}
int main()
{
    int n, input, target;
    int ans;
    vector<int> vec;
    cin >> n;
    for (size_t i = 0; i < n; i++)
    {
        cin >> input;
        vec.push_back(input);
    }
    cin >> target;
    ans = longestOnes(vec, target);
    cout << ans << " ";
}