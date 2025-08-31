#include <bits/stdc++.h>
using namespace std;
double findMedianSortedArrays(vector<int> &nums1, vector<int> &nums2)
{
    int m = nums1.size();
    int n = nums2.size();
    vector<int> result;
    int i = 0, j = 0;
    while (i < m && j < n)
    {
        if (nums1[i] < nums2[j])
        {
            result.push_back(nums1[i]);
            ++i;
        }
        else
        {
            result.push_back(nums2[j]);
            ++j;
        }
    }
    while (i < m)
    {
        result.push_back(nums1[i]);
        ++i;
    }
    while (j < n)
    {
        result.push_back(nums2[j]);
        ++j;
    }
    int result_size = result.size();
    double ans = 0;
    if (result_size % 2 == 0)
    {
        int k = result_size / 2;
        ans = (double)(result[k] + result[k - 1]) / 2;
    }
    else
    {
        int k = result_size / 2;
        ans = (double)result[k];
    }
    return ans;
}

int main()
{
    int n, input, t, input2;
    double ans;
    vector<int> vec;
    vector<int> vec2;
    cin >> n;
    for (int i = 0; i < n; ++i)
    {
        cin >> input;
        vec.push_back(input);
    }
    cin >> t;
    for (int i = 0; i < t; ++i)
    {
        cin >> input2;
        vec2.push_back(input2);
    }
    ans = findMedianSortedArrays(vec, vec2);
    cout << ans << endl;
}