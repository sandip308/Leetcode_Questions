#include <bits/stdc++.h>
using namespace std;

bool validIPV4(string digit)
{
    if (digit.empty() || digit.length() > 3)
        return false;
    else if (digit.length() > 1 && digit[0] == '0')
    {
        return false;
    }
    for (auto &d : digit)
    {
        if (d < '0' || d > '9')
        {
            return false;
        }
    }
    int d = stoi(digit);
    return (d >= 0 && d <= 255);
}

bool validIPV6(string digit)
{
    string validchar = "0123456789ABCDEFabcdef";
    if (digit.empty() || digit.length() > 4)
    {
        return false;
    }

    for (auto &d : digit)
    {
        if (validchar.find(d) == string::npos)
        {
            return false;
        }
    }
    return true;
}

string validIPAddress(string queryIP)
{
    istringstream ss(queryIP);
    string digit;
    int i_c_f = 0;
    int i_c_s = 0;
    for (int i = 0; i < queryIP.size(); i++)
    {
        if (queryIP[i] == '.')
        {
            i_c_f++;
        }
        else if (queryIP[i] == ':')
        {
            i_c_s++;
        }
    }
    if (i_c_f == 3)
    {
        for (int i = 0; i < 4; i++)
        {
            if (!getline(ss, digit, '.') || !validIPV4(digit))
            {
                return "Neither";
            }
        }
        return "IPv4";
    }
    else if (i_c_s == 7)
    {
        for (int i = 0; i < 8; i++)
        {
            if (!getline(ss, digit, ':') || !validIPV6(digit))
            {
                return "Neither";
            }
        }
        return "IPv6";
    }
    else
    {
        return "Neither";
    }
}

int main()
{
    string str;
    cin >> str;
    string ans = validIPAddress(str);
    cout << ans << endl;
}