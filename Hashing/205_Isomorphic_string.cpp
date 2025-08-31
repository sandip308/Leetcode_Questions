#include <bits/stdc++.h>
using namespace std;
bool isIsomorphic(string s, string t)
{
    vector<int> help_s(128, 0);
    vector<int> help_t(128, 0);
    if (s.size() != t.size())
    {
        return false;
    }
    for (int i = 0; i < s.size(); ++i)
    {
        if (help_s[s[i]] != help_t[t[i]])
        {
            return false;
        }
        help_s[s[i]] = i + 1;
        help_t[t[i]] = i + 1;
    }
    return true;
}
int main()
{
    string str, magazine;
    bool ans;
    cin >> str;
    cin >> magazine;
    ans = isIsomorphic(str, magazine);
    cout << ans;
}