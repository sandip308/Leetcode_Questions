#include <bits/stdc++.h>
using namespace std;
int compress(vector<char> &chars)
{
    int n = chars.size();
    int i = 0, result = 0;
    int c = 0;
    while (i < chars.size())
    {
        char ch = chars[i];
        while (i < chars.size() and chars[i] == ch)
        {
            i++;
            c++;
        }
        chars[result] = ch;
        result += 1;
        if (c > 1)
        {
            for (auto d : to_string(c))
            {
                chars[result] = d;
                result += 1;
            }
        }
        c = 0;
    }
    chars.resize(result);
    return result;
}

int main()
{
    vector<char> vec;
    char input;
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> input;
        vec.push_back(input);
    }
    int ans = compress(vec);
    cout << endl
         << ans;
}