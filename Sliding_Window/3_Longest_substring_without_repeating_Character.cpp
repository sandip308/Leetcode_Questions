#include <bits/stdc++.h>
using namespace std;
int lengthOfLongestSubstring(string s)
{
    unordered_map<char, int> mp;
    int ans = 1, left = 0, flag = 0;
    if (s == "")
    {
        return 0;
    }
    for (int i = 0; i < s.size(); ++i)
    {
        mp[s[i]]++;
        while (mp[s[i]] > 1)
        {
            mp[s[left]]--;
            left++;
        }

        ans = max((i - left + 1), ans);
    }
    return ans;
}
int main()
{
    string str;
    int ans;
    cin >> str;
    ans = lengthOfLongestSubstring(str);
    cout << ans << " ";
}