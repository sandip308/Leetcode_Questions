#include <bits/stdc++.h>
using namespace std;

bool check(string s, string w)
{
    int n = s.size();
    int m = w.size();
    int j = 0;
    for (int i = 0; i < n; i++)
    {
        if (j < m && s[i] == w[j])
        {
            j++;
        }
        else if (i > 0 && s[i] == s[i - 1] && (i + 1) < n && s[i] == s[i + 1])
        {
            continue;
        }
        else if (i > 1 && s[i] == s[i - 1] && s[i - 1] == s[i - 2])
        {
            continue;
        }
        else
            return false;
    }
    return j == m;
}

int expressiveWords(string s, vector<string> &words)
{
    int ans = 0;
    for (auto &w : words)
    {
        if (check(s, w))
        {
            ans++;
        }
    }
    return ans;
}

int main()
{
    string s;
    int n;
    cin >> s;
    cin >> n;
    vector<string> words(n);
    for (int i = 0; i < n; i++)
    {
        cin >> words[i];
    }
    int ans = expressiveWords(s, words);
    cout << ans << endl;
}