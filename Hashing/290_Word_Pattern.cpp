#include <bits/stdc++.h>
using namespace std;
bool wordPattern(string pattern, string s)
{
    vector<int> p(128, 0);
    unordered_map<string, int> str;
    istringstream ss(s);
    string words;
    int i = 0;
    int n = pattern.length();
    while (ss >> words)
    {
        if (i == n) // Index out of bound
            return false;
        if (p[pattern[i]] != str[words])
        {
            return false;
        }
        p[pattern[i]] = i + 1;
        str[words] = i + 1;
        i++;
    }
    return i == n;
}
int main()
{
    string pattern, s;
    bool ans;
    cin >> pattern;
    cin >> s;
    ans = wordPattern(pattern, s);
    cout << ans;
}