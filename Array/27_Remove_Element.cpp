#include <bits/stdc++.h>
using namespace std;
int removeElement(vector<int> &nums, int val)
{
    int j = 0;
    for (auto &i : nums)
    {
        if (i != val)
        {
            nums[j] = i;
            j++;
        }
    }
    return j;
}

int main()
{
    int s, input, t, val;
    vector<int> vec;
    cin >> s;
    for (int i = 0; i < s; ++i)
    {
        cin >> input;
        vec.push_back(input);
    }
    cin >> val;
    t = removeElement(vec, val);
    cout << t << endl;
}