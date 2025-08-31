#include <bits/stdc++.h>
using namespace std;
bool isPalindrome(string s)
{
    string str;
    if (str == " ")
    {
        return true;
    }
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] >= 'A' && s[i] <= 'Z')
        {
            str += s[i] + 32;
        }
        else if ((s[i] >= 'a' && s[i] <= 'z') || (s[i] >= '0' && s[i] <= '9'))
        {
            str += s[i];
        }
    }
    int left = 0, right = str.size() - 1;
    while (left <= right)
    {
        if (str[left] != str[right])
        {
            return false;
        }
        left++;
        right--;
    }
    return true;
}

int main()
{
    bool ans = false;
    string s;
    getline(cin, s);
    ans = isPalindrome(s);
    cout << ans << endl;
}