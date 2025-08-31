#include <bits/stdc++.h>
using namespace std;
int strStr(string haystack, string needle)
{
    if (haystack.size() == 0 or needle.size() == 0)
    {
        return -1;
    }
    else
    {
        int a = haystack.size(), b = needle.size();
        int run = 0;
        while (run <= (a - b))
        {
            int left_h = run, right_n = b - 1;
            int right_h = (run + right_n);
            int left_n = 0, ws = 0;
            while (left_n <= right_n)
            {
                if ((haystack[left_h] == needle[left_n]) and (haystack[right_h] == needle[right_n]))
                {
                    if (left_n == right_n)
                    {
                        ws++;
                    }
                    else
                    {
                        ws += 2;
                    }
                    left_h++;
                    left_n++;
                    right_h--;
                    right_n--;
                    if (ws == b)
                    {
                        return run;
                    }
                }

                else
                {
                    break;
                }
            }
            run++;
        }
    }
    return -1;
}

int main()
{
    string s1, s2;
    cin >> s1;
    cin >> s2;
    cout << strStr(s1, s2) << endl;
}