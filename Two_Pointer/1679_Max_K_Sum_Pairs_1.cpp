#include <bits/stdc++.h>
using namespace std;
int maxOperations(vector<int> &nums, int k)
{
    if (nums.size() == 0)
    {
        return 0;
    }
    int left = 0, right = nums.size() - 1;
    sort(nums.begin(), nums.end());
    int c = 0;
    while ((left != right) and (left < right))
    {
        int sum = (nums[left] + nums[right]);
        if (sum == k)
        {
            left++;
            right--;
            c++;
        }
        else if (sum > k)
        {
            right--;
        }
        else
        {
            left++;
        }
    }
    return c;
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