#include <bits/stdc++.h>
using namespace std;

string check(string str, int n)
{
    string ans;
    while (n--)
    {
        ans += str;
    }
    return ans;
}
string decodeString(string s)
{
    stack<pair<string, int>> st;
    int sum = 0;
    string curstr, ans;
    for (int i = 0; i < s.size(); ++i)
    {
        if (isdigit(s[i]))
        {
            sum = (sum * 10) + (s[i] - '0');
        }
        else
        {
            if (s[i] == '[')
            {
                st.emplace(curstr, sum);
                curstr = "";
                sum = 0;
            }
            else if (s[i] == ']')
            {
                pair<string, int> p = st.top();
                st.pop();
                curstr = (p.first + check(curstr, p.second));
            }
            else
            {
                curstr += s[i];
            }
        }
    }
    return curstr;
}

int main()
{
    string s;
    cin >> s;
    string str = decodeString(s);
    cout << str;
}