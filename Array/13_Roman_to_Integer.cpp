#include <bits/stdc++.h>
using namespace std;
int romanToInt(string s)
{
    int result = 0, i = 0;
    vector<int> vec(123);
    vec['I'] = 1;
    vec['V'] = 5;
    vec['X'] = 10;
    vec['L'] = 50;
    vec['C'] = 100;
    vec['D'] = 500;
    vec['M'] = 1000;
    for (i = 0; i < s.size() - 1; ++i)
    {
        if (vec[s[i]] >= vec[s[i + 1]])
        {
            result += vec[s[i]];
        }
        else
        {
            result -= vec[s[i]];
        }
    }
    if (i == s.size() - 1)
    {
        result += vec[s[i]];
        // if (vec[s[i - 1]] <= vec[s[i]])
        // {
        //     result += vec[s[i]];
        // }
        // else
        // {
        //     result -= vec[s[i]];
        // }
    }
    return result;
}

int main()
{
    string str;
    int t;
    cin >> str;
    t = romanToInt(str);
    cout << t << endl;
}