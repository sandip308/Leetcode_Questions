#include <bits/stdc++.h>
using namespace std;

void rotate(vector<int> &nums, int k)
{
    if (k <= nums.size())
    {
        reverse(nums.begin(), nums.end());
        vector<int>::iterator it = nums.begin();
        reverse(it, it + k);
        reverse(it + k, nums.end());
    }
    else
    {
        int p = nums.size();
        int n_k = k % p;
        reverse(nums.begin(), nums.end());
        vector<int>::iterator it = nums.begin();
        reverse(it, it + n_k);
        reverse(it + n_k, nums.end());
    }
    for (auto &i : nums)
    {
        cout << i << " ";
    }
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
    rotate(vec, k);
}