#include <bits/stdc++.h>
using namespace std;
bool canJump(vector<int> &nums)
{
    int max_value = 0;
    for (int i = 0; i < nums.size(); i++)
    {
        if (max_value < i)
        {
            return false;
        }
        max_value = max((nums[i] + i), max_value);
    }
    return true;
}

int main()
{
    int s, input;
    bool t;
    vector<int> vec;
    cin >> s;
    for (int i = 0; i < s; ++i)
    {
        cin >> input;
        vec.push_back(input);
    }
    t = canJump(vec);
    cout << t << endl;
}