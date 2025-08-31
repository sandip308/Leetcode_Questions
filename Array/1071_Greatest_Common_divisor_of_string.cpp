#include <bits/stdc++.h>
using namespace std;
int gcd(int n1, int n2)
{
    if (n2 > n1)
    {
        return gcd(n2, n1);
    }
    if (n2 == 0)
        return n1;
    return gcd(n2, n1 % n2);
}
string gcdOfStrings(string str1, string str2)
{
    int n1 = str1.size();
    int n2 = str2.size();

    int compute_gcd = gcd(n1, n2);
    // if (compute_gcd != 1)
    // {
    int p = 0;
    int max = 0, min = 0;
    int check = 0;
    int flag = 0;
    if (n1 >= n2)
    {
        p = n1 / compute_gcd;
        max = n1;
        min = n2;
        check = 0;
    }
    else
    {
        p = n2 / compute_gcd;
        max = n2;
        min = n1;
        check = 1;
    }
    for (int i = 0; i < min; i++)
    {
        if (str1[i] != str2[i])
        {
            flag = 1;
            break;
        }
    }
    if (flag == 0)
    {
        string first = str1.substr(0, compute_gcd);
        string second = str2.substr(0, compute_gcd);
        if (first == second)
        {
            size_t pos = 0;
            int total = 0;
            while (pos < max) // check How many times substring present on this string
            {
                pos += compute_gcd;
                total++;
                if (check == 0)
                {
                    pos = str1.find(first, pos);
                }
                else
                {
                    pos = str2.find(second, pos);
                }
            }
            if (p == total)
                return str2.substr(0, compute_gcd);
            else
                return "";
        }
    }
    return "";
}
int main()
{
    string str1, str2;
    cin >> str1 >> str2;
    cout << gcdOfStrings(str1, str2) << endl;
}