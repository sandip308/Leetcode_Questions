#include <bits/stdc++.h>
using namespace std;
vector<vector<string>> groupAnagrams(vector<string> &strs)
{
    vector<vector<string>> ans;
    unordered_map<string, vector<string>> mp;
    for (auto &bc : strs)
    {
        string k = bc;
        sort(k.begin(), k.end());
        mp[k].push_back(bc);
    }
    for (const auto &i : mp)
    {
        ans.push_back(i.second);
    }
    return ans;
}
int main()
{
    vector<string> vec;
    string input;
    int n;
    cin >> n;
    for (int i = 0; i < n; ++i)
    {
        cin >> input;
        vec.push_back(input);
    }
    vector<vector<string>> ans = groupAnagrams(vec);
    for (auto &i : ans)
    {
        for (auto &j : i)
        {
            cout << j << " ";
        }
        cout << endl;
    }
}