#include <bits/stdc++.h>
using namespace std;
void merge(vector<int> &nums1, int m, vector<int> &nums2, int n)
{
    int s = nums1.size();
    for (int i = m - 1; i >= 0; i--)
    {
        nums1[n + i] = nums1[i];
    }
    int k = 0, j = 0;
    int i = (s - m);
    while (i < s && j < n)
    {
        if (nums1[i] < nums2[j])
        {
            nums1[k++] = nums1[i++];
        }
        else
        {
            nums1[k++] = nums2[j++];
        }
    }
    while (i < s)
    {
        nums1[k++] = nums1[i++];
    }
    while (j < n)
    {
        nums1[k++] = nums2[j++];
    }
    for (auto &i : nums1)
    {
        cout << i << " ";
    }
}

int main()
{
    int n, input, t, input2, p;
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
    cin >> p;
    merge(vec, p, vec2, t);
}