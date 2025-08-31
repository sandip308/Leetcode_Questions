#include <bits/stdc++.h>
using namespace std;

bool checkOnesSegment(string s)
{
    if (s.find("01") == s.npos)
    {
        return true;
    }
    return false;
}

int main()
{
    string str;
    cin >> str;
    bool ans = checkOnesSegment(str);
    cout << ans << endl;
}