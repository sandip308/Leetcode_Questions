#include <bits/stdc++.h>
using namespace std;
vector<int> findSubstring(string s, vector<string> &words)
{
    int ews = words[0].length();
    int was = words.size();
    int ws = ews * was;
    vector<int> ans;
    unordered_map<string, int> mp;
    if (ws > s.size())
    {
        return ans;
    }
    for (int i = 0; i < was; ++i)
    {
        mp[words[i]]++;
    }
    for (int i = 0; i <= (s.size() - ws); ++i)
    {
        int j = 0;
        unordered_map<string, int> mp1;
        for (j = 0; j < was; j++)
        {
            string wo = s.substr(i + (j * ews), ews);
            mp1[wo]++;
            if (mp1[wo] > mp[wo] || mp.find(wo) == mp.end())
            {
                break;
            }
        }
        if (j == was)
        {
            ans.push_back(i);
        }
    }
    return ans;
}
int main()
{
    vector<int> res;
    string str, input;
    int n;
    vector<string> words;
    cin >> n;
    for (size_t i = 0; i < n; i++)
    {
        cin >> input;
        words.push_back(input);
    }
    cin >> str;
    res = findSubstring(str, words);
    for (auto i : res)
    {
        cout << i << " ";
    }
}