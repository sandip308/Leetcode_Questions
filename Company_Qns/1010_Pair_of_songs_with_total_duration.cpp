#include <bits/stdc++.h>
using namespace std;

int numPairsDivisibleBy60(vector<int> &time)
{
    int ans = 0;
    for (auto &t : time)
    {
        t = t % 60;
    }
    vector<int> mp(60, 0);
    for (int i = 0; i < time.size(); i++)
    {
        mp[time[i]]++;
    }
    for (int i = 1; i < 30; i++)
    {
        ans += mp[i] * mp[60 - i];
    }
    ans += (mp[0] * (mp[0] - 1)) / 2;
    ans += (mp[30] * (mp[30] - 1)) / 2;
    return ans;
}

int main()
{
    int n;
    cin >> n;
    vector<int> vec(n);

    for (int i = 0; i < n; i++)
    {
        cin >> vec[i];
    }
    int res = numPairsDivisibleBy60(vec);
    cout << res << endl;
}