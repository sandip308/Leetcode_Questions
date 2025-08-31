#include <bits/stdc++.h>
using namespace std;

int maximumPopulation(vector<vector<int>> &logs)
{
    int maxi = 0;
    int ans = 0;
    int res = 0;
    vector<int> vec(2051, 0);
    for (auto &l : logs)
    {
        vec[l[0]]++; // for birth
        vec[l[1]]--; // for death
    }
    for (int k = 1950; k < 2051; k++)
    {
        res += vec[k];
        if (res > maxi)
        {
            maxi = res;
            ans = k;
        }
    }
    return ans;
}

int main()
{
    int n;
    cin >> n;
    vector<vector<int>> vec(n, vector<int>(2));

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            cin >> vec[i][j];
        }
    }
    int res = maximumPopulation(vec);
    cout << res << endl;
}