#include <bits/stdc++.h>
using namespace std;
int majorityElement(vector<int> &nums)
{
    int c = 0, ans;
    for (auto &i : nums)
    {
        if (c == 0)
        {
            ans = i;
        }
        if (i == ans)
        {
            c++;
        }
        else
        {
            c--;
        }
    }
    return ans;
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
    t = majorityElement(vec);
    cout << t << endl;
}