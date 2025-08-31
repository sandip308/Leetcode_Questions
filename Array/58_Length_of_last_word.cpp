#include <bits/stdc++.h>
using namespace std;

int lengthOfLastWord(string s)
{
    int n = s.size();
    int c = 0;
    bool flag = false;
    if (n == 1)
    {
        return 1;
    }
    else
    {
        for (int i = n - 1; i >= 0; i--)
        {
            if (s[i] == ' ')
            {
                break;
            }
            else
            {
                c++;
            }
        }
        if (c == n)
        {
            return c;
        }
        else
        {
            c = 0;
            for (int i = n - 1; i > 0; i--)
            {
                if (s[i] == ' ' && s[i - 1] == ' ')
                {
                    continue;
                }
                else if (s[i] == ' ' && s[i - 1] != ' ')
                {
                    flag = true;
                    c++;
                }
                else if (s[i] != ' ' && s[i - 1] != ' ')
                {
                    c++;
                }
                else if (s[i] != ' ' && s[i - 1] == ' ')
                {
                    if (flag)
                    {
                        break;
                    }
                    else
                    {
                        c++;
                        break;
                    }
                }
            }
        }
    }

    return c;
}

int main()
{
    string str;
    int ans;
    getline(cin, str);
    ans = lengthOfLastWord(str);
    cout << ans << endl;
}