#include <bits/stdc++.h>
using namespace std;

int candy(vector<int> &ratings)
{
    int rat = 0;
    int n = ratings.size();
    vector<int> left(n, 1);
    vector<int> right(n, 1);
    for (int i = 1; i < ratings.size(); ++i)
    {
        if (ratings[i] > ratings[i - 1])
        {
            left[i] = left[i - 1] + 1;
        }
    }
    for (int i = n - 2; i >= 0; i--)
    {
        if (ratings[i] > ratings[i + 1])
        {
            right[i] = right[i + 1] + 1;
        }
    }
    for (int i = 0; i < n; ++i)
    {
        rat += max(left[i], right[i]);
    }
    return rat;
}

int main()
{
    vector<int> vec;
    int input, n, res;
    cin >> n;
    for (int i = 0; i < n; ++i)
    {
        cin >> input;
        vec.push_back(input);
    }
    res = candy(vec);
    cout << res << endl;
}