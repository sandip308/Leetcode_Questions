#include <bits/stdc++.h>
using namespace std;
string longestCommonPrefix(vector<string> &strs)
{
    string ans = "";
    sort(strs.begin(), strs.end());
    string str1 = strs[0];
    string str2 = strs[strs.size() - 1];
    int n = max(str1.size(), str2.size());
    for (int i = 0; i < n; ++i)
    {
        if (str1[i] == str2[i])
        {
            ans += str1[i];
        }
        else
        {
            break;
        }
    }
    return ans;
}

int main()
{
    vector<string> vec;
    string str, str2;
    int n;
    cin >> n;
    for (int i = 0; i < n; ++i)
    {
        cin >> str;
        vec.push_back(str);
    }
    str2 = longestCommonPrefix(vec);
    cout << str2 << endl;
}