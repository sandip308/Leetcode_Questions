#include <bits/stdc++.h>
using namespace std;
string word(string s)
{
    int si = s.size();
    int i = 0, j = 0;
    reverse(s.begin(), s.end());
    while (i < si)
    {
        while (i < si && s[i] == ' ')
        {
            i++;
        }
        j = i;
        while (j < si && s[j] != ' ')
        {
            j++;
        }
        reverse(s.begin() + i, s.begin() + j);
        i = j;
    }
    i = 0, j = 0;
    while (i < si)
    {
        while (i < si && s[i] == ' ')
        {
            i++;
        }
        while (i < si && s[i] != ' ')
        {
            s[j++] = s[i++];
        }
        while (i < si && s[i] == ' ')
        {
            i++;
        }
        if (i < si)
        {
            s[j] = ' ';
            j++;
        }
    }
    string p = s.substr(0, j);
    return p;
}
int main()
{
    string str;
    getline(cin, str);
    string p = word(str);
    cout << p << " " << p.size() << endl;
}