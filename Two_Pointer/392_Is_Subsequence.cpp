#include <bits/stdc++.h>
using namespace std;
bool isSubsequence(string s, string t)
{
    int t_size = t.size();
    int s_size = s.size();
    int s_p = 0, t_p = 0, c = 0;
    for (int i = 0; i < t_size; ++i)
    {
        if (c == s_size)
        {
            break;
        }
        if (s[s_p] == t[t_p])
        {
            s_p++;
            t_p++;
            c++;
        }
        else if (s[s_p] != t[t_p])
        {
            t_p++;
        }
    }
    if (c == s_size)
    {
        return true;
    }
    return false;
}

int main()
{
    bool ans = false;
    string s, t;
    cin >> s;
    cin >> t;
    ans = isSubsequence(s, t);
    cout << ans << endl;
}