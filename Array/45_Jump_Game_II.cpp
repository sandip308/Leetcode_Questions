#include <bits/stdc++.h>
using namespace std;
int jump(vector<int> &nums)
{
    int right = 0, min_jmp = 0, max_step = 0;

    if (nums.size() == 1)
    {
        return 0;
    }
    else
    {
        for (int i = 0; i < nums.size(); ++i)
        {
            max_step = max(max_step, nums[i] + i);
            if (max_step >= nums.size() - 1)
            {
                ++min_jmp;
                break;
            }
            else if (i == right)
            {
                min_jmp++;
                right = max_step;
            }
        }
    }

    return min_jmp;
}

int main()
{
    int s, input;
    int t;
    vector<int> vec;
    cin >> s;
    for (int i = 0; i < s; ++i)
    {
        cin >> input;
        vec.push_back(input);
    }
    t = jump(vec);
    cout << t << endl;
}