#include <bits/stdc++.h>
using namespace std;
bool isAnagram(string s, string t)
{
    unordered_map<char, int> mp1;
    unordered_map<char, int> mp2;
    int s_size = s.size();
    int t_size = t.size();
    bool ans = true;
    if (s_size != t_size)
    {
        return false;
    }
    else
    {
        for (int i = 0; i < s.size(); ++i)
        {
            mp1[s[i]]++;
        }
        for (int i = 0; i < t.size(); ++i)
        {
            mp2[t[i]]++;
        }
        for (auto &k : mp1)
        {
            auto it = mp2.find(k.first);
            if (it != mp2.end())
            {
                if (k.second == it->second)
                {
                    continue;
                }
                else
                {
                    ans = false;
                    break;
                }
            }
            else
            {
                ans = false;
                break;
            }
        }
    }
    return ans;
}

int main()
{
    string s, t;
    bool ans;
    cin >> s;
    cin >> t;
    ans = isAnagram(s, t);
    cout << ans << endl;
}