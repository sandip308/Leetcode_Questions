#include <bits/stdc++.h>
using namespace std;
int maxVowels(string s, int k)
{
    int total = 0;
    int ans = 0;
    for (int i = 0; i < k; i++)
    {
        if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u')
        {
            total++;
        }
    }
    ans = total;
    for (int i = k; i < s.size(); ++i)
    {
        if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u')
        {
            total++;
        }
        if (s[i - k] == 'a' || s[i - k] == 'e' || s[i - k] == 'i' || s[i - k] == 'o' || s[i - k] == 'u')
        {
            total--;
        }
        ans = max(total, ans);
    }
    return ans;
}
int main()
{
    string str;
    int ans, k;
    vector<int> vec;
    cin >> str;
    cin >> k;
    ans = maxVowels(str, k);
    cout << ans << " ";
}