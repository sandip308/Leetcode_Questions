#include <bits/stdc++.h>
using namespace std;
int removeDuplicates(vector<int> &nums)
{
    int c = 0;
    vector<int> vec;
    for (int i = 0; i < nums.size(); ++i)
    {
        if (i == 0 || (nums[i] != nums[i - 1]))
        {
            vec.push_back(nums[i]);
            c++;
        }
    }
    int n = vec.size();
    for (int i = 0; i < nums.size(); ++i)
    {
        if (i < n)
        {
            nums[i] = vec[i];
        }
    }
    // for (auto &i : nums)
    // {
    //     cout << i << " ";
    // }
    // cout << endl;
    return c;
}

int main()
{
    int s, input, t;
    vector<int> vec;
    cin >> s;
    for (int i = 0; i < s; ++i)
    {
        cin >> input;
        vec.push_back(input);
    }
    t = removeDuplicates(vec);
    cout << t << endl;
}