#include <bits/stdc++.h>
using namespace std;
string minWindow(string s, string t)
{
    int left = 0, right = 0, ans = INT_MAX, l = 0;
    unordered_map<char, int> mp;
    int n = s.size(), c = t.size();
    for (int i = 0; i < c; i++)
    {
        mp[t[i]]++;
    }
    while (right < n)
    {
        if (mp[s[right]] > 0)
        {
            c--;
        }
        mp[s[right]]--;
        right++;
        while (c == 0)
        {
            if ((right - left) < ans)
            {
                l = left;
                ans = right - left;
            }
            mp[s[left]]++;
            if (mp[s[left]] > 0) // Invalid window to count minimum
            {
                c++;
            }
            left++;
        }
    }
    if (ans != INT_MAX)
    {
        return s.substr(l, ans);
    }
    return "";
}
int main()
{

    string str, input;
    string ans;
    cin >> str;
    cin >> input;
    ans = minWindow(str, input);
    cout << ans;
}