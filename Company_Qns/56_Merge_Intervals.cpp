#include <bits/stdc++.h>
using namespace std;

// bool sortcol(vector<int> &v1, vector<int> &v2)
// {
//     return v1[0] < v2[0];
// }
vector<vector<int>> merge(vector<vector<int>> &intervals)
{
    vector<vector<int>> ans;
    sort(intervals.begin(), intervals.end());
    for (auto &inter : intervals)
    {
        if (ans.empty() || (ans.back()[1] < inter[0]))
        {
            ans.push_back(inter);
        }
        else
        {
            ans.back()[1] = inter[1];
        }
    }
}

int main()
{
    int n;
    cin >> n;
    vector<vector<int>> intervals(n, vector<int>(2, 0));
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            cin >> intervals[i][j];
        }
    }
    vector<vector<int>> vec = merge(intervals);
    for (auto &v : vec)
    {
        for (auto &j : v)
        {
            cout << j << " ";
        }
        cout << endl;
    }
}