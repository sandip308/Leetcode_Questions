#include <bits/stdc++.h>
using namespace std;
vector<int> asteroidCollision(vector<int> &asteroids)
{
    vector<int> res;
    for (auto a : asteroids)
    {

        if (a > 0)
            res.push_back(a);
        else
        {
            while (!res.empty() && res.back() < abs(a) && res.back() > 0)
            {
                res.pop_back();
            }
            if (res.empty() || res.back() < 0)
            {
                res.push_back(a);
            }
            else if (abs(a) == abs(res.back()))
            {
                res.pop_back();
            }
        }
    }
    return res;
}
int main()
{
    vector<int> vec;
    int input, n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> input;
        vec.push_back(input);
    }
    vector<int> ans = asteroidCollision(vec);
    for (auto i : ans)
    {
        cout << i << " ";
    }
}